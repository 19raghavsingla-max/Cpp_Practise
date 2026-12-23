//logical AND operator
#include <iostream>
int main()
{
    int val{10};
    if (val > 5 && val < 25)
    {
        std::cout << "inside if";
    }
    else 
    {
        std::cout << "inside else";
    }

     return 0;
}


//logical OR operator
#include <iostream>
int main()
{
    int val{10};
    if (val < 5 || val > 25)
    {
        std::cout << "inside if";
    }
    else 
    {
        std::cout << "inside else";
    }

     return 0;
}


//logical NOT operator
#include <iostream>
int main()
{
    int val{10};
    if (!val)
    {
        std::cout << "inside if";
    }
    else 
    {
        std::cout << "inside else";
    }

     return 0;
}