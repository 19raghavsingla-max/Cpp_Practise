#include <iostream>
int main()
{
    int x, y{2};
    x = (y++, 20, 30);
    std::cout << x << std::endl;
    std::cout << y;
    return 0;
}