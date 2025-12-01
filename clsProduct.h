#include <iostream>

using namespace std;

class clsProduct
{
private:
	int _Id;
	string _Name;
	float _Price;

public:
	clsProduct()
	{
		_Id = -1;
		_Name = "";
		_Price = 0;
	}

	clsProduct(int Id, string Name, float Price)
	{
		_Id = Id;
		_Name = Name;
		_Price = Price;
	}

	void Set_Id(int Id)
	{
		_Id = Id;
	}
	void Set_Name(string Name)
	{
		_Name = Name;
	}
	void Set_Price(float Price)
	{
		_Price = Price;
	}

	int Get_Id()
	{
		return _Id;
	}
	string Get_Name()
	{
		return _Name;
	}
	float Get_Price()
	{
		return _Price;
	}

	void PrintProductInfo()
	{
		cout << "\n----------------------------------------\n";
		cout << "Product Id : " << this->Get_Id() << endl;
		cout << "Product Name : " << this->Get_Name() << endl;
		cout << "Product Price : " << this->Get_Price() << endl;
		cout << "\n----------------------------------------\n";
	}
};