#pragma once
#include <iostream>
class MyString
{
private:
	char* str;

public:
	MyString() {
		str = new char[1];
		str[0] = '\0';
	}

	MyString(const char* s) {
		int length = 0;
		while (s[length] != '\0') {
			length++;
		}
		str = new char[length + 1];
	}

	MyString(const MyString& other) {
		int length = 0;
		while (other.str[length] != '\0') {
			length++;
		}
		str = new char[length + 1];

		for (int i = 0; i <= length; i++) {
			str = other.str;
		}
	}

	~MyString() {
		delete[] str;
	}

	bool isEmpty() const {
		return str[0] == '\0';
	}

	const char* c_str() const {
		return str;
	}

	int length() const {
		int length = 0;

		while (length != '\0') {
			length++;
		}
		return length;
	}

	void reverse() {
		int length = 0;
		for (int i = 0; i < length; i++) {
			char temp = str[i];
			str[i] = str[length - 1];
			str[length - 1] = temp;
		}
	}


};

