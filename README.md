# Game of Life
A recreation of Conway's Game of Life. See https://en.wikipedia.org/wiki/Conway%27s_Game_of_Life for further reading. 

### Compiling
This project utilizes a devcontainer for the build environment. See the VSCode plugin "ms-vscode-remote.remote-containers" and https://code.visualstudio.com/docs/devcontainers/containers on how to set up the environment in VSCode. 

This project utilizes NuGet to cache vcpkg dependencies and assumes the existence of an environment file with the path, "*.devcontainer/.env*", that fills in the environment variable, "*GAME_OF_LIFE_API_TOKEN*".

### New Concepts Learned
* Deeper use of generics/metaprogramming
* Use of *auto* in function header (C++20)
* Concepts (C++20)
* Use of views (C++20) with range-based for loops
  * `for (auto index : std::ranges::iota_view{start, end})` 

### Future ideas
* Add gitlab pipeline to automatically run tests
* Improve testing to include verifying states between simulation iterations

## References
- https://en.wikipedia.org/wiki/Conway%27s_Game_of_Life
