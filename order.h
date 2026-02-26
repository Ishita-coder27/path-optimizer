#ifndef ORDER_H
#define ORDER_H

#include "Inventory.h"

struct Order {
    int productId;
    int quantity;
};

bool processOrder(Inventory& inv, Order order);

#endif