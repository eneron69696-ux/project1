#include <iostream> 
#include <cstdlib> 
#include <ctime>

int ** make_array( int n ){
    int** matrix = new int*[n];
for (int i = 0; i < n; i++) {
    matrix[i] = new int[n];
}
return matrix;
}

void delete_array(int ** matrix, int n){
    for(int i = 0;i < n; ++i){
        delete[] matrix[i];
    }
    delete[] matrix;
}

void input_numbers_array(int ** matrix, int n ){
std :: cout << "Input elements :\n ";
        for(int i = 0; i < n ; ++i){
            for(int j = 0; j < n; ++j){
                     std :: cin >> matrix[i][j];
            }
        }
}
void get_array(int** matrix, int n){
for(int i = 0; i < n ; ++i){
    for(int j = 0; j < n; ++j){
        std :: cout << matrix[i][j] << '\t';
    }
    std :: cout << std :: endl;
}

}

void fill_random(int** matrix, int n){
int minVal, maxVal;
        std::cout << "Введите нижнюю и верхнюю границы интервала через пробел: ";
        std::cin >> minVal >> maxVal;

        if (minVal > maxVal) {
            int temp = minVal;
            minVal = maxVal;
            maxVal = temp;
            //swap(minVal, maxVal)
        }

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                matrix[i][j] = minVal + (std::rand() % (maxVal - minVal + 1));
            }
        }
}

bool choose_matrix(int** matrix, int n){
    int choice;
std::cout << "Выберите способ заполнения (1 - вручную, 2 - случайные числа): ";
std::cin >> choice;
switch(choice){

    case 1 : 
    input_numbers_array(matrix, n);
    return true;
    case 2 :
    fill_random(matrix, n);
    return true;
    default :
    std :: cout << " Incorrect number of choice \n";
    return false;
}
}

void find_zero_col(int** matrix, int n){
int zeroCol = 0;
for (int j = 0; j < n; j++) {
    if (matrix[0][j] == 0) {
        zeroCol = j;
        break;
    }
}

if (zeroCol == 0) {
    std::cout << "Сообщение: В первой строке матрицы нет нулевых элементов." << std::endl;
} else if (zeroCol != 0) {
    for (int i = 0; i < n; i++) {
        int temp = matrix[i][0];
        matrix[i][0] = matrix[i][zeroCol];
        matrix[i][zeroCol] = temp;
    }
}
}

int find_max_elements(int** matrix, int n){
    int maxElement = matrix[0][0];
for (int i = 0; i < n; i++) {
    for (int j = i; j < n; j++) {
        if (matrix[i][j] > maxElement) {
            maxElement = matrix[i][j];
        }
    }
}
std::cout << "Максимальный элемент в верхнем правом треугольнике: " << maxElement << std::endl;
return maxElement;
}

int main() {
     std::setlocale(LC_ALL, "Russian"); 
     std::srand(std::time(0));
   int n;
std::cout << "Введите размер матрицы (N): ";
if(!(std :: cin >>n)){
    std :: cout << "Incorrect n\n";
}
if (n <= 0) {
    std :: cout << "Incorrect n\n";
    return 0;
}
int** matrix = make_array(n);

if(!choose_matrix(matrix, n)){
    std :: cout << "Ошибка ввода :\n";
    delete_array(matrix, n);
    return 0;
}

get_array(matrix, n);

find_zero_col(matrix, n);
find_max_elements(matrix, n);

delete_array(matrix, n);
return 0;
}