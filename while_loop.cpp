#include <iostream>
int main()
{
    char choice{};
    std::cout << "enter your choice(y/n):";
    std::cin >> choice;

    while (choice != 'n')
    {
        std::cout << "enter your choice(y/n):";
        std::cin >> choice;
    }

    std::cout << "exit!";
    
    return 0;
}