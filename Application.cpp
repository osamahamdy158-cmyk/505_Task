#include <iostream>

#include "clsProductsList.h"

using namespace std;

int main()
{
	clsProduct product1(1, "Milk", 90.5);
	clsProduct product2(2, "Chease", 80);
	clsProduct product3(3, "Egg", 70);

	clsProductsList List;

	List.AddFirst(product3);
	List.AddFirst(product2);
	List.AddFirst(product1);

	List.PrintAll();

	List.DeleteNode(2);

	List.PrintAll();

	return 0;
};