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

		for (int i = 0; i <= length; i++) {
			str[i] = s[i];
		}
	}

	MyString(const MyString& other) {
		int length = 0;
		while (other.str[length] != '\0') {
			length++;
		}
		str = new char[length + 1];

		for (int i = 0; i <= length; i++) {
			str[i] = other.str[i];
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
		int len = 0;

		while (str[len] != '\0') {
			len++;
		}
		return len;
	}

	void reverse() {
		int len = length();
		for (int i = 0; i < len / 2; i++) {
			char temp = str[i];
			str[i] = str[len - 1 - i];
			str[len - 1 - i] = temp;
		}
	}

	bool operator==(const MyString& other) const {
		int i = 0;

		while (str[i] != '\0' && other.str[i] != '\0') {
			if (str[i] != other.str[i]) {
				return false;
			}
			i++;
		}

		return str[i] == other.str[i];
	}

	bool operator!=(const MyString& other) const {
		return !(*this == other);
	}

	int operator<=>(const MyString& other) const {
		int i = 0;

		while (str[i] != '\0' && other.str[i] != '\0') {
			if (str[i] < other.str[i]) return -1;
			if (str[i] > other.str[i]) return 1;
			i++;
		}

		if (str[i] == other.str[i]) return 0;
		if (str[i] < other.str[i]) return -1;

		return 1;
	}

	char& operator[](int index) {
		return str[index];
	}

};
