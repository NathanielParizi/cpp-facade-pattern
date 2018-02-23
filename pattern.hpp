#pragma once

#include <functional>
#include <string>

namespace example {

struct Checkout {
    std::function<bool(const std::string&)> in_stock;
    std::function<bool(const std::string&)> approve;
    std::function<void(const std::string&)> ship;
    bool place_order(const std::string& item) const {
        if (!in_stock(item) || !approve(item)) return false;
        ship(item);
        return true;
    }
};

} // namespace example
