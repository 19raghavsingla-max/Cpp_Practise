#include <iostream>
#include <typeinfo>
int main()
{
    decltype(3 + 4) var;
    std::cout << typeid(var).name();
    return 0;
}