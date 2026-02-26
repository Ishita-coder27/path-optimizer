#include "Inventory.h"
#include "RabinKarp.h"
#include <cassert>
#include <chrono>
#include <iostream>

void runTests(){
    Inventory inv;
    inv.addProduct(1,"Laptop",10);

    assert(inv.updateStock(1,5)==true);
    assert(inv.updateStock(1,100)==false);

    assert(rabinKarpSearch("Gaming Laptop","Laptop")==true);

    auto start = std::chrono::high_resolution_clock::now();
    for(int i=0;i<100000;i++)
        rabinKarpSearch("abcdefghijk","def");

    auto end = std::chrono::high_resolution_clock::now();

    std::cout<<"Performance test completed\n";
}