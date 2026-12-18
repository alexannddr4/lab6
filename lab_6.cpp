#include <iostream>
#include <string>

using namespace std;

const int N = 50; // максимальний розмір масиву

// Введення дійсного числа з перевіркою
double input_double(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error! Please, enter a number!" << endl;
        }
        else {
            return value;
        }
    }
}

// Введення цілого числа в діапазоні min_v, max_v
int input_int(const string& prompt, int min_v, int max_v) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value < min_v || value > max_v) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error! Please, enter a whole number from " << min_v << " to " << max_v << "!" << endl;
        }
        else {
            return value;
        }
    }
}

// Введення масиву дійсних чисел
void input_array(double arr[N], int &n) {
    n = input_int("Amount of elements (2.." + to_string(N) + "): ", 2, N);
    for (int i = 0; i < n; i++)  {
        arr[i] = input_double("Element " + to_string(i + 1) + ": ");
    }
}

// Виведення масиву в рядок
void output_array(const double arr[N], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Сума елементів, крім елементів з номерами від K до L включно
double sum_range(const double arr[N], int n, int k, int l) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        int number = i + 1; // порядковий номер елемента
        if (number < k || number > l) { // поза діапазоном K..L
            sum += arr[i];
        }
    }
    return sum;
}

// Зворотний порядок елементів без допоміжного масиву
void reverse_array(double arr[N], int n) {
    for (int i = 0; i < n / 2; i++) {
        double temp = arr[i];   // обмін симетричних елементів
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
}

// Array22. Дан масив розміру N і цілі числа K і L (1 <K ≤ L ≤ N). Знайти суму всіх елементів масиву, крім елементів з номерами від K до L включно.
void task22() {
    double arr[N];
    int n, k, l;
    input_array(arr, n);
    // 1 < K <= L <= N
    k = input_int("K (2.." + to_string(n) + "): ", 2, n);
    l = input_int("L (" + to_string(k) + ".." + to_string(n) + "): ", k, n);

    cout << "Array:" << endl;
    output_array(arr, n);
    cout << "Element sum, exept " << k << ".." << l << ": " << sum_range(arr, n, k, l) << endl;
}

// Array71. Дан масив розміру N. Поміняти порядок його елементів на зворотний.
void task71() {
    double arr[N];
    int n;
    input_array(arr, n);

    cout << "Given array:" << endl;
    output_array(arr, n);
    reverse_array(arr, n);
    cout << "Changed array:" << endl;
    output_array(arr, n);
}

int main() {
    int choice;
    do {
        cout << "Menu" << endl << "1 - Array22" << endl << "2 - Array71" << endl << "0 - Exit" << endl;
        choice = input_int("Your choice: ", 0, 2);
        switch (choice) {
        case 1: task22(); break;
        case 2: task71(); break;
        default: break;
        }
    } while (choice != 0);
    cout << "Exit" << endl;
    return 0;
}