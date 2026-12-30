#include <iostream>

class diary;

class Bestfriend
{
public:
    void readSecret(diary d);
    void talk()
    {
        std::cout << "talking";
    }
};


class diary
{
private:
    std::string secret;

public:
    void setsecret(std::string s)
    {
        secret = s;
    }
    friend void Bestfriend::readSecret(diary d);
};


void Bestfriend::readSecret(diary d)
{
    std::cout << "Reading the secret: " << d.secret << "\n";
}


int main()
{
    diary myDiary;
    myDiary.setsecret("I learn coding");

    Bestfriend bf;
    bf.readSecret(myDiary);

    return 0;
}