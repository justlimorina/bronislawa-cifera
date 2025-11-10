#pragma once
#include <iostream>
#include <string>
using namespace std;

string encodingROT13(const string &text) {
	string result = "";
	for (char c : text) {
		if (isalpha(c)) {
			char base = islower(c) ? 'a' : 'A';
			result += (c - base + 13) % 26 + base;
		}
		else {
			result += c;
		}
	}
	return result;
}
string decodingROT13(const string &text) {
	return encodingROT13(text);
}
void inputROT13(string &s) {
	cout << "Enter the string: "; getline(cin, s);
}
void outputROT13(string& s) {
	cout << "ROT13 cipher string: " << encodingROT13(s);
}
