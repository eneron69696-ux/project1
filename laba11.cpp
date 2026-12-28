#include <iostream>
using std::cout;
using std::cin;
using std::endl;

typedef int DataType;

class List {
struct ListItem {
DataType info;
ListItem* next;
};
ListItem* first;

void clone(const List& other) {
    ListItem* p = other.first;
    while (p != NULL) {
        insertLast(p->info);
        p = p->next;
    }
}
public:
List() : first(NULL) {}
List(const List& other) : first(NULL) { clone(other); }
List& operator=(const List& other) {
if (this != &other) {
erase();
clone(other);
}
return *this;
}
~List() { erase(); }

void erase() {
    while (deleteFirst()) {}
}

void insertFirst(const DataType& x) {
    ListItem* item = new ListItem;
    item->info = x;
    item->next = first;
    first = item;
}

void insertLast(const DataType& x) {
    ListItem* item = new ListItem;
    item->info = x;
    item->next = NULL;
    if (first == NULL) {
        first = item;
        return;
    }
    ListItem* p = first;
    while (p->next != NULL) p = p->next;
    p->next = item;
}

bool deleteFirst() {
    if (first == NULL) return false;
    ListItem* p = first;
    first = first->next;
    delete p;
    return true;
}

bool deleteLast() {
    if (first == NULL) return false;
    if (first->next == NULL) return deleteFirst();
    ListItem* p = first;
    while (p->next->next != NULL) p = p->next;
    delete p->next;
    p->next = NULL;
    return true;
}

bool deleteValue(const DataType& x) {
    if (first == NULL) return false;
    if (first->info == x) return deleteFirst();
    ListItem* p = first;
    while (p->next != NULL && p->next->info != x) p = p->next;
    if (p->next == NULL) return false;
    ListItem* temp = p->next;
    p->next = temp->next;
    delete temp;
    return true;
}

bool find(const DataType& x, int& comparisons) const {
    comparisons = 0;
    for (ListItem* p = first; p != NULL; p = p->next) {
        comparisons++;
        if (p->info == x) return true;
    }
    return false;
}

void forEach(void (*fun)(DataType&)) {
    for (ListItem* p = first; p != NULL; p = p->next) fun(p->info);
}

void forEach(void (*fun)(const DataType&)) const {
    for (ListItem* p = first; p != NULL; p = p->next) fun(p->info);
}

bool isEmpty() const { return first == NULL; }
};

void printItem(const DataType& x) { cout << x << " "; }
void doubleItem(DataType& x) { x = x * 2; }

void show(const char* text, const List& list) {
cout << text << ": ";
if (list.isEmpty()) cout << "list is empty";
else list.forEach(printItem);
cout << endl;
}

void testSearch(const List& list, DataType x) {
int count;
bool found = list.find(x, count);
cout << "Search " << x << ": " << (found ? "found" : "not found")
<< ", comparisons = " << count << endl;
}

int main() {
List a;
show("Empty list", a);

a.insertFirst(20);
a.insertFirst(10);
show("Insert first", a);

a.insertLast(30);
a.insertLast(40);
show("Insert last", a);

List b = a;
show("Copy constructor, b", b);

a.deleteFirst();
show("Delete first", a);
a.deleteLast();
show("Delete last", a);
a.deleteValue(30);
show("Delete value 30", a);

testSearch(b, 30);
testSearch(b, 100);

a = b;
show("Assignment, a = b", a);

a.forEach(doubleItem);
show("All values x2", a);
show("b did not change", b);

a.erase();
show("After erase", a);
return 0;
}