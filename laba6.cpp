#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
#include <cstdlib>
#include <ctime>

using std::cout;
using std::cin;
using std::endl;

const int MAX_LEN = 301;

template <class T>
bool IsLess(T a, T b) { return a < b; }

bool IsLess(char* a, char* b) { return strcmp(a, b) < 0; }

template <class T>
void SelectionSort(T* a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int minPos = i;
        for (int j = i + 1; j < n; j++)
            if (isLess(a[j], a[minPos])) minPos = j;
        T temp = a[i];
        a[i] = a[minPos];
        a[minPos] = temp;
    }
}

template <class T>
bool ReadItem(istream& in, T& x) {
    in >> x;
    return !in.fail();
}

bool ReadItem(istream& in, char*& x) {
    char buf[MAX_LEN];
    if (!(in >> setw(MAX_LEN) >> buf)) return false;
    x = new char[strlen(buf) + 1];
    strcpy(x, buf);
    return true;
}

void randomItem(int& x) { x = rand() % 201 - 100; }
void randomItem(double& x) { x = (rand() % 2001 - 1000) / 10.0; }
void randomItem(char*& x) {
    int len = rand() % 6 + 3;
    x = new char[len + 1];
    for (int i = 0; i < len; i++) x[i] = 'a' + rand() % 26;
    x[len] = '\0';
}

template <class T>
void FreeArray(T* a, int) { delete[] a; }

void FreeArray(char** a, int n) {
    for (int i = 0; i < n; i++) delete[] a[i];
    delete[] a;
}

template <class T>
void PrintArray(T* a, int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}

template <class T>
bool WriteFile(const char* name, T* a, int n) {
    ofstream out(name);
    if (!out) return false;
    out << n << endl;
    for (int i = 0; i < n; i++) out << a[i] << " ";
    return true;
}

template <class T>
bool ReadFile(const char* name, T*& a, int& n) {
    ifstream in(name);
    if (!in  || !(in >> n)  ||  n <= 0) return false;
    a = new T[n]();
    for (int i = 0; i < n; i++)
        if (!ReadItem(in, a[i])) {
            RreeArray(a, n);
            return false;
        }
    return true;
}

template <class T>
void work(int source, const char* fileName) {
    T* a = NULL;
    int n = 0;
    if (source == 3) {
        if (!ReadFile(fileName, a, n)) {
            cout << "Cannot read the file" << endl;
            return;
        }
    }
    else {
        cout << "Enter size: ";
        if (!(cin >> n) || n <= 0) {
            cout << "Wrong size" << endl;
            return;
        }
        a = new T[n]();
        for (int i = 0; i < n; i++) {
            if (source == 2) randomItem(a[i]);
            else {
                cout << "a[" << i << "] = ";
                if (!ReadItem(cin, a[i])) {
                    cout << "Wrong input" << endl;
                    FreeArray(a, n);
                    return;
                }
            }
        }
        if (!WriteFile(fileName, a, n)) cout << "Cannot write the file" << endl;
    }
    cout << "Array:  ";
    PrintArray(a, n);
    SelectionSort(a, n);
    cout << "Sorted: ";
    PrintArray(a, n);
    FreeArray(a, n);
}

int main() {
    std::srand(std::time(0));
    int type, source;
    cout << "Type: 1 - int, 2 - double, 3 - char*: ";
    cin >> type;
    cout << "Data: 1 - keyboard, 2 - random, 3 - file: ";
    cin >> source;
    if (!cin || type < 1 || type > 3 || source < 1 || source > 3) {
        cout << "Wrong choice!\n" << endl;
        return 0;
    }
    if (type == 1) work<int>(source, "int.txt");
    else if (type == 2) work<double>(source, "double.txt");
    else work<char*>(source, "string.txt");
    return 0;
}
