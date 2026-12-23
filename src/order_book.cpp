// order_book.cpp
#include "order_book.hpp"
#include <iostream>

void OrderBook::addOrder(const Order& order) {
    if (order.side == Side::Buy) {
        bids_[order.price].push_back(order);
    } else {
        asks_[order.price].push_back(order);
    }
}

double OrderBook::bestBid() const {
    return bids_.empty() ? 0.0 : bids_.begin()->first;
}

double OrderBook::bestAsk() const {
    return asks_.empty() ? 0.0 : asks_.begin()->first;
}

void OrderBook::print() const {
    std::cout << "--- SELL (asks) ---\n";
    for (auto it = asks_.rbegin(); it != asks_.rend(); ++it) {
        int total = 0;
        for (const auto& o : it->second) total += o.quantity;
        std::cout << it->first << "  x " << total << "\n";
    }
    std::cout << "--- BUY (bids) ----\n";
    for (const auto& [price, orders] : bids_) {
        int total = 0;
        for (const auto& o : orders) total += o.quantity;
        std::cout << price << "  x " << total << "\n";
    }
}
