#include <iostream>
int main()
{
    char word[100];
    std::cin >> word;

    for (int i = 0; i < 10; i++)
    {
        std::cout << word << '\n';
    }
    return 0;
}