#include "Inventory.h"
#include <iostream>

void Inventory::addProduct(int id, std::string name, int qty) {
    products.push_back({id, name, qty});
}

bool Inventory::updateStock(int id, int qty) {
    for (auto &p : products) {
        if (p.id == id && p.quantity >= qty) {
            p.quantity -= qty;
            return true;
        }
    }
    return false;
}

Product* Inventory::getProduct(int id) {
    for (auto &p : products)
        if (p.id == id) return &p;
    return nullptr;
}

void Inventory::display() {
    for (auto &p : products)
        std::cout << p.id << " " << p.name << " Qty:" << p.quantity << "\n";
}

std::vector<Product>& Inventory::getAll() {
    return products;
}