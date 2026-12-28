#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using std::cout;
using std::cin;
using std:: endl;

bool isDelimiter(char c, const char* delims) {
return strchr(delims, c) != NULL;
}

void addWord(char* result, int& pos, const char* word, int len) {
if (pos > 0) {
result[pos++] = ';';
result[pos++] = ' ';
}
strncpy(result + pos, word, len);
pos += len;
result[pos] = '\0';
}

void findLongest(const char* str, const char* delims, char* result) {
int maxLen = 0, len = 0, pos = 0;
result[0] = '\0';
for (int i = 0; ; i++) {
if (str[i] != '\0' && !isDelimiter(str[i], delims)) {
len++;
continue;
}
if (len > 0) {
if (len > maxLen) {
maxLen = len;
pos = 0;
}
if (len == maxLen) addWord(result, pos, str + i - len, len);
len = 0;
}
if (str[i] == '\0') break;
}
}

int main() {
char str[301], delims[301], result[601];
cout << "Enter delimiters: ";
cin.getline(delims, 301);
cout << "Enter string: ";
cin.getline(str, 301);

findLongest(str, delims, result);

if (result[0] == '\0') cout << "There are no words" << endl;
else cout << "Result: " << result << endl;
return 0;
}
