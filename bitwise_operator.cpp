#include <iostream>
int main()
{
    int val{10}, val2{20};
    
    int bitwiseAND = (val & val2);
    std::cout << bitwiseAND << std::endl;

    int bitwiseOR = (val | val2);
    std::cout << bitwiseOR << std::endl;

    int bitwiseXOR = (val ^ val2);
    std::cout << bitwiseXOR << std::endl;

    int bitwiseNOT = (~val);
    std::cout << bitwiseNOT << std::endl;

    return 0;
}