#include <iostream>

class student
{
public:
    int normalCount = 0;
    static int staticCount;

    student()
    {
        normalCount++;
        staticCount++;
    }
};

int student::staticCount = 0;

int main()
{
    student s1, s2, s3;

    std::cout << "s1.normalcount = " << s1.normalCount << "\n";
    std::cout << "s1.normalcount = " << s1.normalCount << "\n";
    std::cout << "s1.normalcount = " << s1.normalCount << "\n";
    std::cout << "StaticCount = " << student::staticCount;
}
