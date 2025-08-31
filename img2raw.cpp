#include <cstdint>
#include <iostream>
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"

int main(int argc, char* argv[]) {
  if (argc < 2) {
    std::cerr << "filename required\n";
    return 1;
  }
  int x,y,n; 
  uint8_t *data = stbi_load(argv[1], &x, &y,&n, 3);
  if (!data) {
    std::cerr << "cannot read" << argv[1] << "\n";
    return 2;
  }
  if (x > 256 || y > 256) {
    std::cerr << "image must not exceed 256x256. found " << y << "x" << x << "\n";
    return 3;
  }
  for (int yi=0;yi < 256; ++yi) {
    for (int xi=0; xi < 256; ++xi) {
      if (xi > x || yi > y) {
	std::cout << '\0' << '\0' << '\0' << '\0';
	continue;
      }
      int i = yi*x*3 + xi*3;
      std::cout << data[i] << data[i+1] << data [i+2] << '\0';
    }
  }
  stbi_image_free(data);
}
