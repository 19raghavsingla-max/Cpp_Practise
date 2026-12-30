#include <iostream>

class Student {
    int roll;
    float marks;

public:
    void putData(int a, float b) {
        roll = a;
        marks = b;
    }

    void display() {
        std::cout << "Roll No: " << roll << "\n";
        std::cout << "Marks: " << marks << "\n";
    }
};

void modifyData(Student *s, int r, float m) {
    s->putData(r, m);
    s->display();
}

int main()
{
    Student s1;

    std::cout << "Before call:\n";
    s1.putData(101, 98.7);
    s1.display();

    std::cout << "\nAfter call:\n";
    modifyData(&s1, 101, 78.9);
    
    s1.display();

    return 0;
}