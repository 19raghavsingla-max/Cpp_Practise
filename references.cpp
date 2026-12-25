#include <iostream>
int main()
{
    int a{10};
    int &ref{a};

    std::cout << a << '\n';
    std::cout << ref << '\n';

    ref = 20;

    std::cout << a << '\n';
    std::cout << ref << '\n';

    std::cout << &a << '\n';
    std::cout << &ref << '\n';
    

    return 0;
}