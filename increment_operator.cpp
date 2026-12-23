//pre-increment operator
#include <iostream>
int main()
{
    int val{4};
    std::cout << ++val << std::endl;
    std::cout << --val;
    
    int val2 = val + ++val;
    std::cout << val2;
    return 0;
}


//post-increment operator
#include <iostream>
int main()
{
    int val{4};
    std::cout << val++ << std::endl;
    std::cout << val--;
    return 0;
}

