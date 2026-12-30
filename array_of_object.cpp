#include <iostream>

class student
{
private:
    int rollno;
    float marks;

public:
    void putData(int a, int b)
    {
        rollno = a;
        marks = b;
    }

    void display()
    {
        std::cout << "Roll no:" << rollno << "\n";
        std::cout << "marks:" << marks << "\n";
    }
};

int main()
{
    student s[4];
    s[0].putData(101, 75);
    s[1].putData(102, 81);
    s[2].putData(103, 68);
    s[3].putData(104, 93);
    for (int i = 0; i < 3; i++)
    {
        s[i].display();
        
    }
    return 0;
}