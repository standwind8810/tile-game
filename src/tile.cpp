#include "tile.h"

int tileToPixel(int tile, int tileSize) {
  return tile * tileSize;
}

int pixelToTile(int pixel, int tileSize) {
  if (pixel < 0) {
    return (pixel + 1) / tileSize - 1;
  }
  return pixel / tileSize;
}
