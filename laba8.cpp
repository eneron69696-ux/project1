#include <iostream>
#include <string>

using std::cout;
using std::cin;
using std::endl;

bool isNumber(const string& word) {
for (size_t i = 0; i < word.length(); i++)
if (word[i] < '0' || word[i] > '9') return false;
return !word.empty();
}

string removeZeros(const string& word) {
size_t p = word.find_first_not_of('0');
if (p == string::npos) return "0";
return word.substr(p);
}

int compareNumbers(const string& a, const string& b) {
string x = removeZeros(a), y = removeZeros(b);
if (x.length() != y.length()) return x.length() > y.length() ? 1 : -1;
if (x == y) return 0;
return x > y ? 1 : -1;
}

bool findMax(const string& s, size_t& start, size_t& len) {
string best;
size_t last = 0, lastLen = 0, prev = 0, prevLen = 0;
int count = 0;
size_t i = s.find_first_not_of(' ');
while (i != string::npos) {
size_t end = s.find(' ', i);
if (end == string::npos) end = s.length();
string word = s.substr(i, end - i);
if (isNumber(word)) {
int cmp = count == 0 ? 1 : compareNumbers(word, best);
if (cmp > 0) {
best = word;
count = 1;
last = i;
lastLen = word.length();
}
else if (cmp == 0) {
count++;
prev = last;
prevLen = lastLen;
last = i;
lastLen = word.length();
}
}
i = s.find_first_not_of(' ', end);
}
if (count == 0) return false;
start = count > 1 ? prev : last;
len = count > 1 ? prevLen : lastLen;
return true;
}

void moveToStart(string& s, size_t start, size_t len) {
if (start == s.find_first_not_of(' ')) return;
string word = s.substr(start, len);
size_t from = s.find_last_not_of(' ', start - 1) + 1;
s.erase(from, start + len - from);
s = word + " " + s.substr(s.find_first_not_of(' '));
}

int main() {
string s;
cout << "Enter string: ";
getline(cin, s);

size_t start, len;
if (!findMax(s, start, len)) {
    cout << "There are no numbers in the string" << endl;
    return 0;
}
moveToStart(s, start, len);
cout << "Result: " << s << endl;
return 0;
}
