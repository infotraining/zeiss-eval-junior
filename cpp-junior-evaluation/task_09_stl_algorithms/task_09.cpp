#include "task_09.hpp"

#include <algorithm>
#include <numeric>

double total_in_stock_gross_value(const std::vector<Product>& products, double vatRate)
{
    auto add_gross = [vatRate](double sum, const Product& item) {
        if (item.inStock)
            return sum + item.price * (1.0 + vatRate);

        return sum;
    };

    return std::accumulate(products.begin(), products.end(), 0.0, add_gross);
}

std::optional<Product> find_product_by_id(std::vector<Product>& products, int targetId)
{
    std::sort(products.begin(), products.end(), [](const Product& a, const Product& b) {
        return a.id < b.id;
    });

    auto it = products.begin(); // std::lower_bound(products.begin(), products.end(), targetId, products);

    if (it == products.end() || it->id != targetId)
        return std::nullopt;

    return *it;
}
