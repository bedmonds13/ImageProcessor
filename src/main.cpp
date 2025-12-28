#include <iostream>
#include "Image.h"

int main(int argc, char** argv) {
    if (argc < 3) {
        std::cout << "Usage: ImageProcessor <input.png> <output.png>\n";
        return 0;
    }

    Image img;
    if (!img.Load(argv[1])) {
        std::cout << "Failed to load image\n";
        return -1;
    }

    img.Grayscale();
    img.Blur3x3();

    if (!img.Save(argv[2])) {
        std::cout << "Failed to save image\n";
    }

    std::cout << "Processed and saved to " << argv[2] << "\n";
    return 0;
}