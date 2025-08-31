#include <iostream>

int main() {
    std::string name[3]; // name[0], name[1], name[2]

    std::cout << "Enter Your Name: ";
    std::cin >> name[0];

    std::cout << "Enter Your Name: ";
    std::cin >> name[1];

    std::cout << "Enter Your Name: ";
    std::cin >> name[2];


    std::cout << "Your name is: " << name[0] << '\n';
    std::cout << "Your name is: " << name[1] << '\n';
    std::cout << "Your name is: " << name[2] << '\n';

    std::cout << "Hello: " << name[0] << '\n';
    std::cout << "Hello: " << name[1] << '\n';
    std::cout << "Hello: " << name[2] << '\n';

    system("pause");
    return 0;
}
