#include <iostream>

int tileToPixel(int tile, int tileSize) {
  return tile * tileSize;
}

int pixelToTile(int pixel, int tileSize) {
  if (pixel < 0) {
    return (pixel + 1) / tileSize - 1;
  }
  return pixel / tileSize;
}

int main() {
  const int tileSize = 32;
  std::cout << pixelToTile(0, tileSize) << "\n";
  std::cout << pixelToTile(31, tileSize) << "\n";
  std::cout << pixelToTile(32, tileSize) << "\n";
  std::cout << pixelToTile(-1, tileSize) << "\n";
  std::cout << pixelToTile(-32, tileSize) << "\n";
  std::cout << pixelToTile(-33, tileSize) << "\n";
  return 0;
}
