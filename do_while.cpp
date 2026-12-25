#include <iostream>
int main()
{
    char choice{};
    do
    {
        std::cout << "enter your choice(y/n): ";
        std::cin >> choice;
    } while (choice != 'n');

    std::cout << "exit!";

    return 0;
}
