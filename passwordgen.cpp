#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    std::string pass = "", chars = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*()_?<>";
    std::cout << "if you can't think of a password, use this tool to automatically create a password for you\n\n";
    
    int length; //you can initialize if you want if you don't wan i/o
    std::cout << "enter length of your password: ";
    std::cin >> length;

    srand(time(0));
    for (int a = 0; a < length, a++)
    {
        pass += chars[rand() % chars.size()];
    }
    std::cout << "use " << pass << " as your password\n";

    return 0;
}