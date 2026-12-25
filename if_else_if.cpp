#include <iostream>
int main()
{
    int score{};
    std::cin >> score;
    
    if(score >=90)
    std:: cout << "grade: A";
    else if(score >=80)
    std:: cout << "grade: B";
    else
    std:: cout << "grade: F";
}