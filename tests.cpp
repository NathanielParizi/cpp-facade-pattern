#include "pattern.hpp"
#include <cassert>

int main() {
    using namespace example;
    int shipments = 0;
    Checkout shop{[](auto& s) { return !s.empty(); }, [](auto& s) { return s == "book"; },
                  [&](auto&) { ++shipments; }};
    assert(!shop.place_order("") && !shop.place_order("pen"));
    assert(shop.place_order("book") && shipments == 1);
}
