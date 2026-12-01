#include <iostream>
#include <clocale>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= n / i; ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

// Задание 1.
void findMinMax(const int arr[], int size,
                int& minValue, int& minPosition,
                int& maxValue, int& maxPosition) {
    if (size <= 0) return;

    minValue = maxValue = arr[0];
    minPosition = maxPosition = 1;

    for (int i = 1; i < size; ++i) {
        if (arr[i] < minValue) {
            minValue = arr[i];
            minPosition = i + 1;
        }
        if (arr[i] > maxValue) {
            maxValue = arr[i];
            maxPosition = i + 1;
        }
    }
}

// Задание 2.
void reverseArray(int arr[], int size) {
    for (int left = 0, right = size - 1; left < right; ++left, --right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
    }
}

// Задание 3.
int countPrimes(const int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; ++i) {
        if (isPrime(arr[i])) ++count;
    }
    return count;
}

void printArray(const int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << (i + 1 == size ? '\n' : ' ');
    }
}

int main() {
    setlocale(LC_ALL, "");

    int numbers[] = {12, 7, 25, 3, 18, 11, 4};
    const int size = sizeof(numbers) / sizeof(numbers[0]);

    cout << "Исходный массив: ";
    printArray(numbers, size);

    // Задание 1
    int minValue, minPosition, maxValue, maxPosition;
    findMinMax(numbers, size, minValue, minPosition,
               maxValue, maxPosition);
    cout << "\nЗадание 1. Минимум: " << minValue
         << ", номер элемента: " << minPosition << '\n';
    cout << "Максимум: " << maxValue
         << ", номер элемента: " << maxPosition << '\n';

    // Задание 2
    reverseArray(numbers, size);
    cout << "\nЗадание 2. Массив в обратном порядке: ";
    printArray(numbers, size);

    // Задание 3
    cout << "\nЗадание 3. Количество простых чисел: "
         << countPrimes(numbers, size) << '\n';

    return 0;
}
