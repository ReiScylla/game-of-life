#include <grid/data.h>
#include <grid/renderProperties.h>

namespace gol::renderer {
class Renderer {
public:
  Renderer(unsigned int width, unsigned int height);

  void Draw(const gol::grid::Data& data,
            const gol::grid::RenderProperties renderProperties);

private:
}
// Draw ui (lines)
void renderOverlay();

void renderCells();
// Render cells

} // namespace gol::renderer
