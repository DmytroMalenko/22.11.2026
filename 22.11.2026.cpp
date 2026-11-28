#include <iostream>
#include "MyString.h"
using namespace std;

int main()
{
    MyString s1;
    MyString s2("Hello World");

    cout << "Before: " << s2.c_str() << endl;

    s2.reverse();

    cout << "After: " << s2.c_str() << endl;

    return 0;
}
