//
// Created by bedmo on 12/27/2025.
//
#pragma once

#include <vector>
#include <string>
#ifndef IMAGEPROCESSOR_IMAGE_H
#define IMAGEPROCESSOR_IMAGE_H

class Image {
public:
    int width = 0;
    int height = 0;
    int channels = 0;
    std::vector<unsigned char> pixels;

    bool Load(const std::string& filepath);
    bool Save(const std::string& filepath);

    void Grayscale();
    void Blur3x3();

    void SobelEdges();

};
#endif //IMAGEPROCESSOR_IMAGE_H