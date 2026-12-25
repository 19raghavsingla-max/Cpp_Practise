//break code
#include <iostream>
int main()
{
    int num{}, sum{};
    while (true)
    {
        std::cout << "enter a number(-1 to exit):";
        std::cin >> num;

        if (num == -1)
            break;

        sum += num;
    }
    std::cout << "sum is " << sum;

    return 0;
}


//continue code
#include <iostream>
int main()
{
    for (int i = 0; i < 20; i++)
    {
        if (i % 2 == 0)
            continue;

        std::cout << i<<'\n';
    }
    return 0;
}