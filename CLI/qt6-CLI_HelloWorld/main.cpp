#include <QCoreApplication>
#include <iostream>
#include <string>

#include <QTextStream>

void do_cpp(){

    std::string name;

    std::cout << "## C++ Way of doing things in Qt6 ##\n";
    std::cout << "Please, give your name: ";
    std::getline(std::cin, name);
    std::cout << "Hello " << name << "\n";
}

void do_qt(){
    QTextStream qin(stdin);
    QTextStream qout(stdout);

    qout << "## Qt Way of doing things ##\n";
    qout.flush();

    qout << "Please enter your name: ";
    qout.flush();
    QString name = qin.readLine();
    qout << "Hello " << name << "\n";
    qout.flush();
}

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    // The C++ Way
    //do_cpp();

    // The Qt Way
    do_qt();

    return 0;   // only For closing this simple app
    //return QCoreApplication::exec();
}
