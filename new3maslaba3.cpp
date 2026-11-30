#include <iostream> 
#include <cmath> 
#include <random>
 #include <ctime>
  #include <vector>
  #include <array>
using std::cin;
 using std::endl; 
 using std::cout;
void sort_bubble(double* arr, int n) 
{ for (int i = 0; i < n - 1; ++i) 
    { for (int j = 0; j < n - i - 1; ++j)
     { if (arr[j] > arr[j + 1]) {
         double temp = arr[j]; 
         arr[j] = arr[j + 1];
          arr[j + 1] = temp; } } } }
void sort_choice(double* arr, int n) { 
    for (int i = 0; i < n - 1; ++i) { 
        int min_idx = i; for (int j = i + 1; j < n; ++j) { 
        if (arr[j] < arr[min_idx]) { min_idx = j; } } 
        double temp = arr[i];
        arr[i] = arr[min_idx];
         arr[min_idx] = temp; } }
void sort_input(double* arr, int n)
 { for (int i = 1; i < n; ++i) {
     double key = arr[i]; 
     int j = i - 1; 
     while (j >= 0 && arr[j] > key) { 
        arr[j + 1] = arr[j]; j--; } arr[j + 1] = key; } 
    }
int main() {
     cout << "Input number of elements n:\n"; int n; 
     if (!(cin >> n)) 
     return 0;
const int MAX_SIZE = 50;
if (n > MAX_SIZE || n <= 0) {
    cout << "Incorrect n!\n";
    return 0;
}

cout << "If dynamic array - input 0, if static - input 1, if vector - 2\n";
int mas;
cin >> mas;

double* arr_din = nullptr;
double arr_stat[MAX_SIZE];
std::vector<double> arr_vec;
double* arr = nullptr;

switch (mas) {
    case 0:
        arr_din = new double[n];
        arr = arr_din;
        break;
    case 1:
        arr = arr_stat;
        break;
    case 2:
        arr_vec.resize(n);
        arr = arr_vec.data();
        break;
    default:
        arr_vec.resize(n);
        arr = arr_vec.data();
        break;
}

cout << "If elements - random Mersen, input k = 1; else(input numbers) - k = 0; if random ctime - input 2\n";
int k;
cin >> k;

if (k != 1 && k != 0 && k != 2) {
    cout << "Incorrect k!\n";
    if (mas == 0) delete[] arr_din;
    return 0;
}

double a = 0;
double b = 0;

if (k == 1) {
    cout << "Input range from a to b\n";
    cin >> a >> b;
    if (b < a) {
        std::swap(a, b);
    }
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<double> dis(a, b);
    for (int i = 0; i < n; ++i) {
        arr[i] = dis(gen);
        cout << "arr[" << i << "] = " << arr[i] << '\n';
    }
    cout << endl;
} 
else if (k == 0) {
    for (int i = 0; i < n; ++i) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }
} 
else if (k == 2) {
    srand(time(0));
    cout << "Input range from a to b (integers)\n";
    cin >> a >> b;
    if (b < a) {
        std::swap(a, b);
    }
    for (int i = 0; i < n; ++i) {
        arr[i] = a + rand() % (static_cast<int>(b - a) + 1);
        cout << "arr[" << i << "] = " << arr[i] << '\n';
    }
}

double sum = 0;
for (int i = 0; i < n; i += 2) {
    sum += arr[i];
}

int first = -1;
int last = -1;
for (int i = 0; i < n; ++i) {
    if (arr[i] < 0) {
        if (first == -1) first = i;
        last = i;
    }
}

if (last == -1 || first == -1 || last - first <= 1) {
    cout << "Incorrect (-) product!!!\n";
} 
else {
    double pr = 1.0;
    for (int i = first + 1; i < last; ++i) {
        pr *= arr[i];
    }
    cout << "Product = " << pr << endl;
}

int ind = 0;
for (int i = 0; i < n; ++i) {
    if (std::abs(arr[i]) > 1) {
        arr[ind] = arr[i];
        ind++;
    }
}
for (int i = ind; i < n; ++i) {
    arr[i] = 0.0;
}

cout << endl;
cout << "Summa = " << sum << endl;
cout << "New array =\n";
for (int i = 0; i < n; ++i) {
    cout << arr[i] << "   ";
}
cout << endl;

cout << "\nChoose sorting algorithm:\n0 - Bubble Sort\n1 - Selection Sort\n2 - Insertion Sort\n";
int sort_choice_type;
cin >> sort_choice_type;

switch (sort_choice_type) {
    case 0:
        sort_bubble(arr, n);
        break;
    case 1:
        sort_choice(arr, n);
        break;
    case 2:
        sort_input(arr, n);
        break;
    default:
        break;
}

for (int i = 0; i < n; ++i) {
    cout << arr[i] << "   ";
}
cout << endl;

if (mas == 0) {
    delete[] arr_din;
}

return 0;
}