#include "task_06.hpp"
#include <algorithm>
#include <iterator>

std::vector<int> filter_above_threshold(const std::vector<int>& data, int threshold) {
    auto is_above = [threshold](int value) {
        return value > threshold;
    };

    std::vector<int> above_threshold;
    for (int value : data)
    {
        if (is_above(value))
            above_threshold.emplace_back(value);
    }
    return above_threshold;
}

void EventDispatcher::subscribe(std::function<void(int)> callback) {
    if (callback)
        callbacks_.push_back(callback);
}

void EventDispatcher::emit(int eventCode) const {
    for (const auto& callback : callbacks_)
    {
        if (callback)
            callback(eventCode);
    }
}
