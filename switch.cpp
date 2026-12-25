#include <iostream>
int main()
{
    int var{};
    std::cin >> var;

    switch (var)
    {
    case 1:
        std::cout << "Case 1\n";
        break;

    case 2:
        std::cout << "Case 2\n";
        break;

    case 3:
        std::cout << "Case 3\n";
        break;

    default:
        std::cout << "Invalid";
    }
}