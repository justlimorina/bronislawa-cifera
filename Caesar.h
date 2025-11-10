#pragma once
#include <iostream>
#include <string>
using namespace std;

string encodingCaesar(const string &text, int key) {
	string result = "";
	for (char c : text) {
		if (isalpha(c)) {
			char base = islower(c) ? 'a' : 'A';
			result += (c - base + key) % 26 + base;
		}
		else {
			result += c;
		}
	}
	return result;
}

string decodingCaesar(const string &text, int key) {
	return encodingCaesar(text, 26 - (key % 26));
}

void inputCaesar(int &key, string &s) {
	cout << "Enter the string: "; getline(cin, s);
	cout << "Enter the key number: "; cin >> key;
}

void outputEncoding(int key, string &s) {
	cout << "Encoded cipher string: " << encodingCaesar(s, key);
}

void outputDecoding(int key, string &s) {
	cout << "Decoded cipher string: " << decodingCaesar(s, key);
}
