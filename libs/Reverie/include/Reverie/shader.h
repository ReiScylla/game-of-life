#pragma once

#include <SDL3/SDL.h>
#include <expected>
#include <filesystem>
#include <stddef.h>

namespace Reverie {
class Shader {
public:
  struct ShaderConfig {
    SDL_GPUShaderFormat format = SDL_GPU_SHADERFORMAT_INVALID;
    unsigned int samplerCount = 0;
    unsigned int uniformBufferCount = 0;
    unsigned int storageBufferCount = 0;
    unsigned int storageTextureCount = 0;
  };

  enum class CreateError {
    InvalidFormat,
    InvalidFilePath,
    InvalidCode,
  };

  static std::expected<Shader, CreateError>
  Create(std::filesystem::path&& filepath, SDL_GPUShaderStage stage);

private:
  Shader() = default;
};
} // namespace Reverie
