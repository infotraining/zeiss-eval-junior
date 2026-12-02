#include "task_01.hpp"

double total_area(std::vector<std::unique_ptr<Shape>>& shapes) {

    double sum_area = 0.0;
    for (const auto& shape : shapes){
        if (shape) { 
            sum_area += shape->area();
        }
    }

    return sum_area;
}