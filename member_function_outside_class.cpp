#include <iostream>

class student
{
private:
    int rollno;
    float marks;

public:
    void putData(int a, int b);
    void display();
};

void student::putData(int a, int b)
{
    rollno = a;
    marks = b;
}

void student::display()
{
    std::cout << "Roll no:" << rollno << "\n";
    std::cout << "marks:" << marks << "\n";
}

int main()
{
    student s1;
    s1.putData(101, 75);
    s1.display();
    return 0;
}