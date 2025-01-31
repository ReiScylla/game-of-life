#include <Reverie/shader.h>

std::expected<Reverie::Shader, Reverie::Shader::CreateError>
Reverie::Shader::Create(std::filesystem::path&& filepath, SDL_GPUShaderStage) {

  std::size_t codeSize;
  const auto* code = SDL_LoadFile(filepath.c_str(), &codeSize);

  if (code == nullptr) {
    return std::unexpected(Reverie::Shader::CreateError::InvalidCode);
  }

  return Reverie::Shader{};
  // SDL_GPUShaderCreateInfo shaderInfo =
  //     {.code = code,
  //      .code_size = codeSize,
  //      .entrypoint = entrypoint,
  //      .format = format,
  //      .stage = stage,
  //      .num_samplers = samplerCount,
  //      .num_uniform_buffers = uniformBufferCount,
  //      .num_storage_buffers = storageBufferCount,
  //      .num_storage_textures = storageTextureCount} SDL_GPUShader* shader =
  //         SDL_CreateGPUShader(device, &shaderInfo);

  return std::unexpected(Reverie::Shader::CreateError::InvalidCode);
}
