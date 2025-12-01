#include<iostream>
#include "clsProductNode.h"

class clsProductsList
{
private:
    clsProductNode* _Head;

public:

    clsProductsList()
    {
        _Head = NULL;
    }

    void AddFirst(clsProduct product)
    {
        clsProductNode* newNode = new clsProductNode(product);
        newNode->Next = _Head;
        _Head = newNode;
    }

    void AddLast(clsProduct product)
    {
        clsProductNode* newNode = new clsProductNode(product);

        if (_Head == NULL)
        {
            _Head = newNode;
            return;
        }

        clsProductNode* curssor = _Head;

        while (curssor->Next != NULL)
            curssor = curssor->Next;

        curssor->Next = newNode;
    }

    void AddAfter(int Id, clsProduct product)
    {
        clsProductNode* curssor = _Head;

        while (curssor != NULL)
        {
            if (curssor->product.Get_Id() == Id)
            {
                clsProductNode* newNode = new clsProductNode(product);
                newNode->Next = curssor->Next;
                curssor->Next = newNode;
                return;
            }
            curssor = curssor->Next;
        }

        cout << "Product with Id " << Id << " not found.\n";
    }

    void AddBefore(int Id, clsProduct product)
    {
        if (_Head == NULL) return;

        if (_Head->product.Get_Id() == Id)
        {
            AddFirst(product);
            return;
        }

        clsProductNode* curssor = _Head;

        while (curssor->Next != NULL &&
            curssor->Next->product.Get_Id() != Id)
        {
            curssor = curssor->Next;
        }

        if (curssor->Next == NULL)
        {
            cout << "Product with Id " << Id << " not found.\n";
            return;
        }

        clsProductNode* newNode = new clsProductNode(product);
        newNode->Next = curssor->Next;
        curssor->Next = newNode;
    }

    void DeleteFirst()
    {
        if (_Head == NULL)
            return;

        clsProductNode* temp = _Head;
        _Head = _Head->Next;

        delete temp;
    }

    void DeleteLast()
    {
        if (_Head == NULL)
            return;

        if (_Head->Next == NULL)
        {
            delete _Head;
            _Head = NULL;

            return;
        }

        clsProductNode* curssor = _Head;

        while (curssor->Next->Next != NULL)
            curssor = curssor->Next;

        delete curssor->Next;
        curssor->Next = NULL;
    }

    void DeleteAfter(int Id)
    {
        clsProductNode* curssor = _Head;

        while (curssor != NULL)
        {
            if (curssor->product.Get_Id() == Id)
            {
                if (curssor->Next == NULL)
                    return;

                clsProductNode* temp = curssor->Next;
                curssor->Next = temp->Next;
                delete temp;

                return;
            }
            curssor = curssor->Next;
        }
    }

    void DeleteBefore(int Id)
    {
        if (_Head == NULL || _Head->Next == NULL)
            return;

        if (_Head->Next->product.Get_Id() == Id)
        {
            DeleteFirst();
            return;
        }

        clsProductNode* curssor = _Head;

        while (curssor->Next->Next != NULL &&
            curssor->Next->Next->product.Get_Id() != Id)
        {
            curssor = curssor->Next;
        }

        if (curssor->Next->Next == NULL)
            return;

        clsProductNode* temp = curssor->Next;
        curssor->Next = temp->Next;
        delete temp;
    }

    void DeleteNode(int Id)
    {
        if (_Head == NULL)
            return;

        if (_Head->product.Get_Id() == Id)
        {
            clsProductNode* temp = _Head;
            _Head = _Head->Next;
            delete temp;
            return;
        }


        clsProductNode* curssor = _Head;


        while (curssor->Next != NULL && curssor->Next->product.Get_Id() != Id)
        {
            curssor = curssor->Next;
        }

        if (curssor->Next == NULL)
            return;


        clsProductNode* temp = curssor->Next;
        curssor->Next = temp->Next;
        delete temp;
    }

    void PrintAll()
    {
        clsProductNode* curssor = _Head;

        while (curssor != NULL)
        {
            curssor->product.PrintProductInfo();
            curssor = curssor->Next;
        }
    }
};