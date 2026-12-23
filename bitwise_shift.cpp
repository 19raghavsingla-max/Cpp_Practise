#include <iostream>
int main()
{
    int val{5};

    int rightShift = val >> 2;
    std::cout << rightShift << std::endl;

    int leftShift = val << 2;
    std::cout << leftShift;

    return 0;
}