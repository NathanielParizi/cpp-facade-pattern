#include "pattern.hpp"
#include <iostream>

int main() {
    using namespace example;
    Checkout shop{[](auto&) { return true; }, [](auto&) { return true; },
                  [](auto& item) { std::cout << item << '\n'; }};
    shop.place_order("book");
}
