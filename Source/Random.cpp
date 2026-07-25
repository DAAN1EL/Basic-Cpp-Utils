#include "Random.h"

Random::Random(uint32_t seed)
    : m_generator(seed)
{
}

int Random::Int(int min, int max) {
    std::uniform_int_distribution distribution(min, max);
    return distribution(m_generator);
}

float Random::Float(float min, float max) {
    std::uniform_real_distribution distribution(min, max);
    return distribution(m_generator);
}

double Random::Double(double min, double max) {
    std::uniform_real_distribution distribution(min, max);
    return distribution(m_generator);
}
