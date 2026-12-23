// order_book.hpp
// A simple limit order book: keeps buy and sell orders sorted by price.
#pragma once
#include <cstdint>
#include <map>
#include <deque>
#include <functional>

enum class Side { Buy, Sell };

struct Order {
    std::uint64_t id;
    Side side;
    double price;
    int quantity;
};

class OrderBook {
public:
    // Adds an order. (Matching against the other side comes later.)
    void addOrder(const Order& order);

    // Best (highest) buy price, or 0 if there are no buy orders.
    double bestBid() const;

    // Best (lowest) sell price, or 0 if there are no sell orders.
    double bestAsk() const;

    // Prints both sides of the book.
    void print() const;

private:
    // Buy side: highest price first.  Each price keeps orders in arrival order.
    std::map<double, std::deque<Order>, std::greater<double>> bids_;
    // Sell side: lowest price first.
    std::map<double, std::deque<Order>> asks_;
};
