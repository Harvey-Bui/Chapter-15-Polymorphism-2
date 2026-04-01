#include <iostream>
using namespace std;

class OrderStatus
{
public:
    virtual void showStatus()
    {
        cout << "Order Status\n";
    }
};

class Preparing : public OrderStatus
{
public:
    void showStatus()
    {
        cout << "Order is being prepared\n";
    }
};

class OutForDelivery : public OrderStatus
{
public:
    void showStatus()
    {
        cout << "Order is out for delivery\n";
    }
};

class Delivered : public OrderStatus
{
public:
    void showStatus()
    {
        cout << "Order is delivered\n";
    }
};


int main()
{
    OrderStatus* order_pointer;

    Preparing prepare_obj;
    OutForDelivery out_for_delivery_obj;
    Delivered delivered_obj;

    order_pointer = &prepare_obj;
    order_pointer->showStatus();

    order_pointer = &out_for_delivery_obj;
    order_pointer->showStatus();

    order_pointer = &delivered_obj;
    order_pointer->showStatus();

    return 0;
}

