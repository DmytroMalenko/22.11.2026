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

	MyString& operator=(const MyString& other) {
		if (this == &other) {
			return *this;
		}

		delete[] str;

		int length = 0;
		while (other.str[length] != '\0') {
			length++;
		}

		str = new char[length + 1];
		for (int i = 0; i <= length; i++) {
			str[i] = other.str[i];
		}

		return *this;
	}


	MyString(MyString&& other) noexcept {
		str = other.str;
		other.str = nullptr;
	}

	MyString& operator=(MyString&& other) noexcept {
		if (this == &other) {
			return *this;
		}

		delete[] str;

		str = other.str;
		other.str = nullptr;

		return *this;
	}

	~MyString() {
		delete[] str;
	}

	bool isEmpty() const {
		return str == nullptr || str[0] == '\0';
	}

	const char* c_str() const {
		return str ? str : "";
	}

	int length() const {
		if (!str) return 0;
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

	// HW from 22.11.2026 
	void erase() {
		if (str) str[0] = '\0';
	}

	void replace(int pos, int len, const char* new_str) {
		if (!str) return;
		int oldLen = length();

		if (pos < 0 || pos > oldLen || len < 0) {
			return;
		}

		if (len > oldLen - pos) {
			len = oldLen - pos;
		}

		int newLen = 0;
		while (new_str[newLen] != '\0') {
			newLen++;
		}

		int resultLen = oldLen - len + newLen;
		char* temp = new char[resultLen + 1];

		int j = 0;

		for (int i = 0; i < pos; i++) {
			temp[j++] = str[i];
		}

		for (int i = 0; i < newLen; i++) {
			temp[j++] = new_str[i];
		}

		for (int i = pos + len; i < oldLen; i++) {
			temp[j++] = str[i];
		}

		temp[j] = '\0';

		delete[] str;
		str = temp;
	}

	char at(int index) const {
		return str[index];
	}

	// Practice from 29.11.2026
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