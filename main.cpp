#include <iostream>
using namespace std;

void RandNumber(int arr[], int size, int diapazon);
void Print(int arr[], int size);
void AddNum(int*& arr, int& size, int number);

int main()
{
    srand(time(0));

    int size;
    cout << "Enter size: ";
    int* arr = nullptr;

    try
    {
        cin >> size;
        if (size <= 0)
        {
            throw "Size <= 0";
        }

        arr = new int[size];
    }
    catch (const char* str)
    {
        cout << "Error: " << str << endl;
        return 1; // Завершаем программу при ошибке
    }

    int diapazon;
    cout << "Enter diapazon: ";
    cin >> diapazon;

    RandNumber(arr, size, diapazon);
    Print(arr, size);

    int number;
    cout << "Enter number to add: ";
    cin >> number;
    AddNum(arr, size, number);
    Print(arr, size);

    delete[] arr;
    arr = nullptr;
}

void RandNumber(int arr[], int size, int diapazon) {
    for (int i = 0; i < size; ++i) {
        arr[i] = rand() % diapazon;
    }
}

void Print(int arr[], int size) {
    cout << "Array elements: ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Size: " << size << endl;
}

void AddNum(int*& arr, int& size, int number) {
    int* newArr = new int[size + 1];
    for (int i = 0; i < size; ++i) {
        newArr[i] = arr[i];
    }

    newArr[size] = number;
    delete[] arr;

    arr = newArr;
    size++;
}