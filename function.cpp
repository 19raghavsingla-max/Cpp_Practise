#include <iostream>

int add(int a, int b)
{
    return a + b;
}

int main()
{
    int x{}, y{};
    std::cin >> x >> y;
    std::cout << add(x, y);
    return 0;
}