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

    s1[0] = 'Y';

    cout << s1.c_str() << endl;

    return 0;
}