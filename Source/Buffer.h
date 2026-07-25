#pragma once

#include <memory>

// Non-owning buffer wrapper
class ConstBuffer {

public:
    explicit ConstBuffer(const void* data, size_t size)
        : m_data(data), m_size(size)
    {
    }

    template<typename T>
    const T* GetData() const {
        return std::static_pointer_cast<const T>(m_data);
    }

    size_t GetSize() const { return m_size; }

private:
    const void* m_data = nullptr;
    size_t m_size = 0;

};

// Non-owning buffer wrapper
class Buffer {

public:
    explicit Buffer(void* data, size_t size)
        : m_data(data), m_size(size)
    {
    }

    template<typename T>
    T* GetData() {
        return std::static_pointer_cast<T>(m_data);
    }

    template<typename T>
    const T* GetData() const {
        return std::static_pointer_cast<const T>(m_data);
    }

    operator ConstBuffer() const { return ConstBuffer(m_data, m_size); }

    size_t GetSize() const { return m_size; }

private:
    void* m_data = nullptr;
    size_t m_size = 0;

};
