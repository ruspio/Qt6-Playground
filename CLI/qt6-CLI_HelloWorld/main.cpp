#include <QCoreApplication>
#include <iostream>
#include <string>

void do_cpp(){

    std::string name;
    std::cout << "Please, give your name: ";
    std::getline(std::cin, name);
    std::cout << "Hello " << name << "\n";
}

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    // The C++ Way
    do_cpp();

    return QCoreApplication::exec();
}
