//cast notation
#include <iostream>
int main()
{
    double pi{3.14159};
    int approx = (int)pi;
    std::cout << approx;
    return 0;
}

//function notation
#include <iostream>
int main()
{
    double pi{3.14159};
    int approx = int(pi);
    std::cout << approx;
    return 0;
}