#define STB_IMAGE_IMPLEMENTATION
#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image.h"
#include "stb_image_write.h"
#include "Image.h"


bool Image::Load(const std::string &filepath) {
      unsigned char* data = stbi_load(filepath.c_str(), &width, &height, &channels, 0);
      if (!data)
            return false;

      pixels.assign(data, data + width * height * channels);
      stbi_image_free(data);
      return true;
}

bool Image::Save(const std::string &filepath) {
      return stbi_write_bmp(filepath.c_str(), width, height, channels, pixels.data());
}

void Image::Grayscale() {
      if (channels < 3) return;

      for (int i = 0; i < width * height * channels; i += channels) {
            unsigned char r = pixels[i];
            unsigned char g = pixels[i + 1];
            unsigned char b = pixels[i + 2];

            unsigned char gray = static_cast<unsigned char>((r + g + b) / 3);
            pixels[i] = gray;
            pixels[i + 1] = gray;
            pixels[i + 2] = gray;
      }
}

void Image::Blur3x3() {
      if (channels < 3) return;
      std::vector<unsigned char> copy = pixels;
      std::vector<unsigned char> output = pixels;

      for (int y = 1; y < height - 1; ++y) {
            for (int x = 1; x < width - 1; ++x) {
                  for (int c = 0; c < 3; ++c) {
                        int sum = 0;
                        for (int ky = -1; ky <= 1; ++ky) {
                              for (int kx = -1; kx <= 1; ++kx) {
                                    int idx = ((y + ky) * width + (x + kx)) * channels + c;
                                    sum += copy[idx];
                              }
                        }
                        int dst = (y * width + x) * channels + c;
                        output[dst] = static_cast<unsigned char>(sum / 9);
                  }
            }
      }

      pixels = std::move(output);
}

void Image::SobelEdges() {
      //  if ()
}
