#include <iostream>
#include <string.h>

class Vehicle
{
public:
    std::string type;
    Vehicle(std::string t)
    {
        type = t;
    }

    std::string giveName()
    {
        return type;
    }
};

int main()
{
    Vehicle myVehicle("car");
    std::string type = myVehicle.giveName();
    std::cout << "I have a " << type;
    return 0;
}
