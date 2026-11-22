#include <iostream>
#include "MyString.h"
using namespace std;
int main()
{
	MyString s1, s2;
	cout << s1.isEmpty() << endl;
	cout << s2.isEmpty() << endl;
	s2.reverse();
	s2.c_str();
}

