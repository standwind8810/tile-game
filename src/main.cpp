#include "tile.h"
#include <iostream>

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
