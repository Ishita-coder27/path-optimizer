#include "Inventory.h"
#include "Order.h"
#include "Graph.h"
#include "RabinKarp.h"

int main(){

    Inventory inv;
    inv.addProduct(1,"Laptop",20);
    inv.addProduct(2,"Mouse",50);

    inv.display();

    Order o1 = {1,3};
    processOrder(inv,o1);

    Graph g(5);
    g.addEdge(0,1,4);
    g.addEdge(0,2,2);
    g.addEdge(1,3,5);
    g.addEdge(2,3,8);
    g.addEdge(3,4,1);

    g.shortestPath(0);

    return 0;
}