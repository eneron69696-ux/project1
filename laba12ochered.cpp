#include <iostream>
#include <fstream>
#include <string>

using std::cout;
using std::cin;
using std::string;
using std::endl;
const int SIZE = 5;

struct Ship {
string name;
int tonnage;
string port;
string cargo;
};

void removeFirst(Ship q[], int& count) {
for (int i = 0; i < count - 1; i++)
q[i] = q[i + 1];
count--;
}

void addShip(Ship q[], int& count, Ship s) {
if (count == SIZE) {
  cout << "Error: queue is full, removed " << q[0].name << endl;
removeFirst(q, count);
}
q[count] = s;
count++;
cout << "Added " << s.name << endl;
}

void serveShip(Ship q[], int& count) {
if (count == 0) {
cout << "Queue is empty" << endl;
return;
}
cout << "Served " << q[0].name << " " << q[0].tonnage << " "
<< q[0].port << " " << q[0].cargo << endl;
removeFirst(q, count);
}

int main() {
std::ifstream in("ships.txt");
if (!in) {
cout << "No file" << endl;
return 1;
}

int n1, n2;
if (!(in >> n1 >> n2)) {
    cout << "Wrong data" << endl;
    return 1;
}

Ship q[SIZE];
int count = 0;

for (int i = 0; i < n2; i++) {
    Ship s;
    if (!(in >> s.name >> s.tonnage >> s.port >> s.cargo)) {
        cout << "Wrong data" << endl;
        return 1;
    }
    addShip(q, count, s);
}

for (int i = 0; i < n1; i++){


    serveShip(q, count);
}
cout << "Ships left: " << count << endl;
for (int i = 0; i < count; i++)
    {
        cout << q[i].name << endl;
    }
return 0;
}