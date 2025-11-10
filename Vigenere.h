#pragma once
#include <iostream>
#include <string>
using namespace std;
string encodingVigenere(const string &text, const string &key) {
	string result = "";
	int keyIndex = 0;
	for (char c : text) {
		if (isalpha(c)) {
			char base = islower(c) ? 'a' : 'A';
			char k = tolower(key[keyIndex % key.length()]) - 'a';
			result += (c - base + k) % 26 + base;
			keyIndex++;
		}
		else {
			result += c;
		}
	}
	return result;
}
string decodingVigenere(const string &text, const string &key) {
	string result = "";
	int keyIndex = 0;
	for (char c : text) {
		if (isalpha(c)) {
			char base = islower(c) ? 'a' : 'A';
			char k = tolower(key[keyIndex % key.length()]) - 'a';
			result += (c - base - k + 26) % 26 + base;
			keyIndex++;
		}
		else {
			result += c;
		}
	}
	return result;
}
void inputVigenere(string &key, string &s) {
	cout << "Enter the string: "; getline(cin, s);
	cout << "Enter the key string: "; getline(cin, key);
}
void outputEncodingVigenere(const string &key, string &s) {
	cout << "Encoded cipher string: " << encodingVigenere(s, key);
}
void outputDecodingVigenere(const string &key, string &s) {
	cout << "Decoded cipher string: " << decodingVigenere(s, key);
}
