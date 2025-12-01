#include <iostream>
#include "clsProduct.h"

using namespace std;

class clsProductNode
{
public:
	clsProduct product;
	clsProductNode* Next;


	clsProductNode(clsProduct p)
	{
		product = p;
		Next = nullptr;
	}
};