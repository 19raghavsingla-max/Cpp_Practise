#include <iostream>
int main()
{
    int a{10}, b{20};
    int maxima = (a > b) ? a : b;
    std::cout << maxima;
    return 0;
}