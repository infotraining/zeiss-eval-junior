#include "task_03.hpp"
#include <algorithm>

IntArray::IntArray(size_t size) : size_(size), data_(size > 0 ? new int[size]{} : nullptr) {}

IntArray::~IntArray() {
    delete[] data_;
}

IntArray::IntArray(const IntArray& other) : size_(other.size_) , data_(other.size_ > 0 ? new int[other.size_] : nullptr)
{
    for (size_t i = 0; i < size_; i++)
    {
        data_[i] = other.data_[i];
    }
}

IntArray& IntArray::operator=(const IntArray& other)
{
    if (this == &other)
        return *this;

    int* new_data = other.size_ > 0 ? new int[other.size_] : nullptr;
    if (new_data)
        for (std::size_t i = 0; i < other.size_; i++)
        {
            new_data[i] = other.data_[i];
        }  

    delete[] data_;
    data_ = new_data;
    size_ = other.size_;
    return *this;
}

IntArray::IntArray(IntArray&& other) noexcept : size_(other.size_), data_(other.data_)
{
    other.size_ = 0;
    other.data_ = nullptr;
}

IntArray& IntArray::operator=(IntArray&& other) noexcept
{
    if (this == &other)
        return *this;

    delete[] data_;
    data_ = other.data_;
    size_ = other.size_;

    other.size_ = 0;
    other.data_ = nullptr;
    return *this;
}

int& IntArray::operator[](size_t index) {
    return data_[index];
}

const int& IntArray::operator[](size_t index) const
{
    return data_[index];
}

bool IntArray::operator==(const IntArray& other) const {
    if (this->size_ != other.size_)
        return false;

    for (size_t i = 0; i < size_; i++)
    {
        if (data_[i] != other.data_[i])
            return false;
    }

    return true;
}
