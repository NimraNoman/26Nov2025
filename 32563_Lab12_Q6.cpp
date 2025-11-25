#include <iostream>
#include <string>
using namespace std;
string replaceChar(char* text, char oldC, char newC) {
	string changed = "";
	int i = 0;
	while (*(text+i) != '\0') {
		if (*(text + i) == oldC) {
			*(text + i) = newC;
		}
		changed += *(text + i);
		i++;
	}
	return changed;
}
int main() {
	string text, changed;
	char oldC, newC;
	int length;
	cout << "enter string : ";
	getline(cin, text);
	cout << "which letter is to be replaced : ";
	cin >> oldC;
	cout << "whaich letter should it be replaced to : ";
	cin >> newC;
	length = text.length();
	char* textarr = new char[length+1];
	for (int i = 0; i < length; i++) {
		textarr[i] = text[i];
	}
	textarr[length] = '\0';
	changed = replaceChar(textarr, oldC, newC);
	cout << "changed string : " << changed;
}