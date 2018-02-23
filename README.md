# Facade in C++

**Pattern type:** Structural (GoF).

A checkout facade sequences inventory, payment approval, and shipment.

## Design tradeoff

One entry point standardizes the order. External side effects would also need failure recovery.

## Big O complexity

The facade adds O(1) time and space above the service calls.

## Run with C++17

```sh
c++ -std=c++17 -pthread demo.cpp -o demo
./demo
c++ -std=c++17 -pthread tests.cpp -o tests
./tests
```

Example output

```text
book
```
