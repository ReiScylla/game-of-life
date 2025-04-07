#include <grid/data.h>
#include <grid/renderProperties.h>

namespace gol::renderer {
class Window {
public:
  void Draw(const gol::grid::Data& data,
            const gol::grid::RenderProperties renderProperties);

private:
}
// Draw ui (lines)
void renderOverlay();

void renderCells();
// Render cells

} // namespace gol::renderer
