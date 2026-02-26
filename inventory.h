#ifndef INVENTORY_H
#define INVENTORY_H

#include <string>
#include <vector>

struct Product {
    int id;
    std::string name;
    int quantity;
};

class Inventory {
private:
    std::vector<Product> products;

public:
    void addProduct(int id, std::string name, int qty);
    bool updateStock(int id, int qty);
    Product* getProduct(int id);
    void display();
    std::vector<Product>& getAll();
};

#endif