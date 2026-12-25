#include <iostream>
int main()
{
    int marks{};
    std::cin >> marks;

    if (marks > 50)
    {
        std::cout << "You have passes\n";
        std::cout << "Congrats!";
    }

    else
    {
        std::cout << "Sorry, you failed!";
    }
    return 0;
}