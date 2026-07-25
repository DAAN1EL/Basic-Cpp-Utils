#pragma once

#include <random>

class Random {

public:
    // Initializes the random engine with random seed
    Random() = default;

    // Initialized the random engine with given seed
    explicit Random(uint32_t seed);

    // min and max are both inclusive

    int Int(int min, int max);
    float Float(float min, float max);
    double Double(double min, double max);

private:
    std::mt19937 m_generator;

};
