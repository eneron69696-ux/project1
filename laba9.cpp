#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using std::cout;
using std::cin;
using std::endl;

void AddWord(vector<string>& words, vector<int>& counts, const string& word) {
    for (int i = 0; i < (int)words.size(); i++)
        if (words[i] == word) {
            counts[i]++;
            return;
        }
    words.push_back(word);
    counts.push_back(1);
}

bool ReadWords(const char* name, vector<string>& words, vector<int>& counts) {
    ifstream in(name);
    if (!in) return false;
    string word;
    while (in >> word) AddWord(words, counts, word);
    return true;
}

int FindMaxCount(const vector<int>& counts) {
    int maxCount = 0;
    for (int i = 0; i < (int)counts.size(); i++)
        if (counts[i] > maxCount) maxCount = counts[i];
    return maxCount;
}

void PrintResult(const vector<string>& words, const vector<int>& counts) {
    int maxCount = FindMaxCount(counts);
    cout << "Most frequent word(s), " << maxCount << " time(s):" << endl;
    for (int i = 0; i < (int)words.size(); i++)
        if (counts[i] == maxCount) cout << "  " << words[i] << endl;
}

int main() {
    vector<string> words;
    vector<int> counts;
    if (!ReadWords("input.txt", words, counts)) {
        cout << "Cannot open input.txt" << endl;
        return 1;
    }
    if (words.empty()) cout << "The file has no words" << endl;
    else PrintResult(words, counts);
    return 0;
}
