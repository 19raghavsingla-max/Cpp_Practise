#include <iostream>
int main()
{
    int a{10}, b{20};
    int result = (a > b);
    std::cout << result;

    int result2 = (a < b);
    std::cout << result2;

    int result3 = (a >= b);
    std::cout << result3;

    int result4 = (a <= b);
    std::cout << result4;

    int result5 = (a == b);
    std::cout << result5;

    int result6 = (a != b);
    std::cout << result6;
    
    return 0;
}