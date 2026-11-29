#include <iostream>
#include "MyString.h"
using namespace std;

int main()
{
    MyString s1("Hello");
    MyString s2("Hello");
    MyString s3("World");

    cout << (s1 == s2) << endl;
    cout << (s1 != s3) << endl;
    cout << (s1 < s3) << endl;
    cout << s1[0] << endl;

    s1[0] = 'K';
    cout << s1.c_str() << endl;



    MyString s4("Hello World");
    cout << "\nBefore: " << s4.c_str() << endl;
    s4.erase();
    cout << "After: " << s4.c_str() << endl;


    MyString s5("Hello World");
    cout << "\nBefore: " << s5.c_str() << endl;
    s5.replace(6, 5, "C++");
    cout << "After: " << s5.c_str() << endl;


    MyString s6("C++ 2026");
    cout << "\nText: C++ 2026" << endl;
    cout << s6.at(0) << endl;
    cout << s6.at(3) << endl;
    cout << s6.at(5) << endl;

    return 0;
}