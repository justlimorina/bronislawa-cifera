#pragma once
#include <iostream>
#include <string>
using namespace std;

string encodingAtbash(const string &text) {
	string result = "";
	for (char c : text) {
		if (isalpha(c)) {
			char base = islower(c) ? 'a' : 'A';
			result += base + ('z' - tolower(c));
		}
		else {
			result += c;
		}
	}
	return result;
}

void inputAtbash(string &s) {
	cout << "Enter the string: "; getline(cin, s);
}

void outputAtbash(string &s) {
	cout << "Atbash cipher string: " << encodingAtbash(s);
}
