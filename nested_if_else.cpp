#include <iostream>
int main()
{
    int balance{7500}, withdraw{};
    int pin{};

    std::cout << "enter the pin:";
    std::cin >> pin;

    if (pin != 1234)
        std::cout << "wrong pin, try again!";

    else
    {
        std::cout << "enter the amount:";
        std::cin >> withdraw;

        if (withdraw <= balance)
            std::cout << "transaction successful";

        else
            std::cout << "insufficiant balance";
    }
    return 0;
}