#include <iostream>

class box
{
    int length;
    int breadth;

public:
    void setData(int l, int b)
    {
        length = l;
        breadth = b;
    }
    friend int CalculateArea(box b);
};

int CalculateArea(box b)
{
    return b.length * b.breadth;
}

int main()
{
    box b1;
    b1.setData(100, 20);
    int area = CalculateArea(b1);
    std::cout << area;
    return 0;
}