#include <iostream>
using namespace std;

int* createDoubleArray(const int* arr, int size) {
    int* newArr = new int[size]; 
    for (int i = 0; i < size; i++) {
        newArr[i] = arr[i] * 2;
    }
    return newArr; 
}
void printCharsBetweenKV(const char* str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] > 'k' && str[i] < 'v') {
            cout << str[i] << " ";
        }
    }
    cout << endl;
}

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int* doubledArr = createDoubleArray(arr, 5);
    cout << "Новий масив: ";
    for (int i = 0; i < 5; i++) {
        cout << doubledArr[i] << " ";
    }
    cout << endl;
    delete[] doubledArr;
    const char* text = "hello world kvxyz";
    cout << "Символи між k та v: ";
    printCharsBetweenKV(text);
    return 0;
}
