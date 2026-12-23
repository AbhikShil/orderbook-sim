// main.cpp — small demo of the order book
#include "order_book.hpp"
#include <iostream>

int main() {
    OrderBook book;
    book.addOrder({1, Side::Buy, 100.0, 10});
    book.addOrder({2, Side::Buy, 101.0, 5});
    book.addOrder({3, Side::Sell, 103.0, 8});
    book.addOrder({4, Side::Sell, 102.0, 4});

    book.print();
    std::cout << "Best bid: " << book.bestBid()
              << " | Best ask: " << book.bestAsk() << "\n";
    return 0;
}
