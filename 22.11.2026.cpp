#include <iostream>
#include "MyString.h"
using namespace std;

int main()
{
    MyString s1("Hello");
    MyString s2("Hello");
    MyString s3("World");

    cout << "s1 == s2: " << (s1 == s2) << endl;
    cout << "s1 != s3: " << (s1 != s3) << endl;
    cout << "s1 < s3: " << (s1 < s3) << endl;

    cout << "s1[0]: " << s1[0] << endl;
    s1[0] = 'K';
    cout << "s1 after s1[0] = 'K': " << s1.c_str() << endl;

    MyString s4("Hello World");
    cout << "\nBefore erase: " << s4.c_str() << endl;
    s4.erase();
    cout << "After erase: " << s4.c_str() << endl;

    MyString s5("Hello World");
    cout << "\nBefore replace: " << s5.c_str() << endl;
    s5.replace(6, 5, "C++");
    cout << "After replace: " << s5.c_str() << endl;

    MyString s6("C++ 2026");
    cout << "\nText: C++ 2026" << endl;
    cout << "s6.at(0): " << s6.at(0) << endl;
    cout << "s6.at(3): " << s6.at(3) << endl;
    cout << "s6.at(5): " << s6.at(5) << endl;

    cout << "\n--- Testing Deep Copy ---" << endl;

    s3 = s1; 
    cout << "s3 (after s3 = s1): " << s3.c_str() << endl;

    s2 = s1;
    cout << "s2 (after s2 = s1): " << s2.c_str() << endl;

    return 0;
}