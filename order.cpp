#include "Order.h"
#include <iostream>

bool processOrder(Inventory& inv, Order order){
    if(inv.updateStock(order.productId, order.quantity)){
        std::cout<<"Order processed successfully\n";
        return true;
    }
    std::cout<<"Order failed: insufficient stock\n";
    return false;
}