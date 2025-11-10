#include <iostream>
#include <cstdlib>
#include <string>
#include "Caesar.h"
#include "Vigenere.h"
#include "Atbash.h"
#include "ROT13.h"

using namespace std;

int main()
{
    int choice;
    string s;
    while (true) {
        cout << "======================================\n";
        cout << "BRONISLAWA CIFERA - THE CIPHER PROGRAM\n";
        cout << "Version 1.0.0\n";
        cout << "======================================\n";
        cout << "THE MENU:" << endl;
        cout << "0. Close the program" << endl << endl;
        cout << "1. Caesar cipher" << endl;
        cout << "2. Vigenere cipher" << endl;
		cout << "3. Atbash cipher" << endl;
		cout << "4. ROT13 cipher" << endl;
        cout << "======================================\n";
        cout << "Choose the option: "; cin >> choice;
        cin.ignore();

		//Caesar cipher

        if (choice == 1) {
            system("cls");
            while (true) {
                int key = 0;
                int subchoice;
                cout << "Caesar menu:\n1. Encode\n2. Decode\n3. Return to main menu\n";
				cout << "Choose the option: ";
                cin >> subchoice;
                cin.ignore();
                if (subchoice == 1) {
                    inputCaesar(key, s);
                    outputEncoding(key, s);
                    cout << endl;
                }
                else if (subchoice == 2) {
                    inputCaesar(key, s);
                    outputDecoding(key, s);
                    cout << endl;
                }
                else if (subchoice == 3) {
					system("cls");
                    break;
                }
                else {
                    cout << "Invalid choice!";
                }
            }
        }

		//Vigenere cipher

        else if (choice == 2) {
            system("cls");
            while (true) {
                int subchoice;
                cout << "Vigenere menu:\n1. Encode\n2. Decode\n3. Return to main menu\n";
                cout << "Choose the option: ";
                cin >> subchoice;
                cin.ignore();
                string key;
                if (subchoice == 1) {
                    inputVigenere(key, s);
                    outputEncodingVigenere(key, s);
                    cout << endl;
                }
                else if (subchoice == 2) {
                    inputVigenere(key, s);
                    outputDecodingVigenere(key, s);
                    cout << endl;
                }
				else if (subchoice == 3) {
                    system("cls");
                    break;
                }
                else {
                    cout << "Invalid choice!";
                }
            }
        }

		//Atbash cipher
        else if (choice == 3) {
            system("cls");
            while(true){
				int subchoice;
				cout << "Atbash menu:\n1. Encode/Decode\n2. Return to main menu\n";
				cout << "Choose the option: ";
				cin >> subchoice;
				cin.ignore();
                if (subchoice == 1) {
                    inputAtbash(s);
                    outputAtbash(s);
                    cout << endl;
                }
                else if (subchoice == 2) {
                    system("cls");
                    break;
                }
                else {
                    cout << "Invalid choice!";
				}
            }
			
        }

        //ROT13 cipher
        else if (choice == 4) {
            system("cls");
            while (true) {
                int subchoice;
                cout << "ROT13 menu:\n1. Encode/Decode\n2. Return to main menu\n";
                cout << "Choose the option: ";
                cin >> subchoice;
                cin.ignore();
                if (subchoice == 1) {
                    inputROT13(s);
                    outputROT13(s);
                    cout << endl;
                }
                else if (subchoice == 2) {
                    system("cls");
                    break;
                }
                else {
                    cout << "Invalid choice!";
				}
            }
        }

        else if (choice == 0) {
            cout << "Goodbye!";
            break;
        }
        else {
            system("cls");
            cout << "Invalid choice!" << endl;
        }
    }
    return 0;
}
