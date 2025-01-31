#include <Reverie/shader.h>
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <print>
#include <vector>

int main() {
  constexpr auto width = 800u;
  constexpr auto height = 600u;

  if (!SDL_Init(SDL_INIT_VIDEO)) {
    auto error = SDL_GetError();
    std::println("SDL init error: {}", error);
    return -1;
  }

  auto* window = SDL_CreateWindow("SDL3 window", width, height, 0);
  if (window == nullptr) {
    auto error = SDL_GetError();
    std::println("GPU init error: {}", error);
    return -1;
  }
  // const auto driver = SDL_GetHint(SDL_HINT_GPU_DRIVER);
  // std::println("Driver {}", driver);

  auto* gpu = SDL_CreateGPUDevice(SDL_GPU_SHADERFORMAT_SPIRV, true, nullptr);
  if (gpu == nullptr) {
    auto error = SDL_GetError();
    std::println("GPU init error: {}", error);
    return -1;
  }

  std::println("Current driver: {}", SDL_GetGPUDeviceDriver(gpu));

  SDL_ClaimWindowForGPUDevice(gpu, window);
  SDL_ShowWindow(window);

  bool running = true;
  while (running) {
    SDL_Event event{};
    while (SDL_PollEvent(&event)) {
      switch (event.type) {
      case SDL_EVENT_QUIT: {
        running = false;
        break;
      }
      default:
        break;
      }
    }

    auto* buffer = SDL_AcquireGPUCommandBuffer(gpu);

    SDL_GPUTexture* texture;
    SDL_AcquireGPUSwapchainTexture(buffer, window, &texture, nullptr, nullptr);
    if (texture != nullptr) {
      SDL_GPUColorTargetInfo colorTarget{};
      colorTarget.texture = texture;
      colorTarget.store_op = SDL_GPU_STOREOP_STORE;
      colorTarget.load_op = SDL_GPU_LOADOP_CLEAR;
      colorTarget.clear_color = SDL_FColor{1.0, 0.0, 1.0, 1.0};
      std::vector colorTargets{colorTarget};
      auto* pass = SDL_BeginGPURenderPass(buffer, colorTargets.data(),
                                          std::size(colorTargets), nullptr);
      SDL_EndGPURenderPass(pass);
    }
    SDL_SubmitGPUCommandBuffer(buffer);
  }

  SDL_Quit();
  std::println("Hiya!");
  return 0;
}
