# Order Book Simulator (C++)

A limit order book simulator written in C++17, built step by step while learning C++ for low-latency / quant systems.

## Current status
- [x] Store buy and sell orders sorted by price (price-time priority)
- [x] Best bid / best ask
- [ ] Matching engine (fill incoming orders against the other side)
- [ ] Cancel and modify orders
- [ ] Market orders
- [ ] Trade log
- [ ] Unit tests
- [ ] Performance benchmarks

## Build and run
```bash
mkdir -p build && cd build
cmake ..
make
./orderbook
```
