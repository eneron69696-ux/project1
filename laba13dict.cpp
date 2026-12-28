#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::vector;

void addWord(vector<string>& words,vector<int>& counts, const string& word) {
for (int i = 0; i < (int)words.size(); i++){
if (words[i] == word) {
counts[i]++;
return;
}
words.push_back(word);
counts.push_back(1);
}
}
void sortWords(vector<string>& words, vector<int>& counts) {
for (int i = 0; i < (int)words.size() - 1; i++){
for (int j = 0; j < (int)words.size() - 1 - i; j++){
if (words[j] > words[j + 1]) 
{
std::swap(words[j], words[j + 1]);
std::swap(counts[j], counts[j + 1]);
}
}
}
}
int main() {
std::ifstream in("input.txt");
if (!in || !in.is_open()) {
cout << "No file" << endl;
return 1;
}

int k;
cout << "Enter K: ";
if (!(cin >> k)) {
    cout << "Wrong K" << endl;
    return 1;
}

vector<string> words;
vector<int> counts;
string word;
char c;

while (in.get(c)) {
    if (c >= 'A' && c <= 'Z') {
        c = c - 'A' + 'a';
    }
    if (c >= 'a' && c <= 'z') {
        word += c;
    }
    else if (!word.empty()) {
        addWord(words, counts, word);
        word = "";
    }
}
if (!word.empty()) {
    addWord(words, counts, word);
}
sortWords(words, counts);

std::ofstream out("output.txt");
for (int i = 0; i < (int)words.size(); i++)
{
    if (counts[i] >= k){
        out << words[i] << " " << counts[i] << endl;
    }
    }
cout <<"In file\n";
return 0;
}