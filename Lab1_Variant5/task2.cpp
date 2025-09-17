#include <iostream>
#include <iomanip> 
#include <cmath>   

using namespace std;


void initializeArray(int* arr, int size);
void print1DArray(int* arr, int size);
void print2DArray(int** arr, int rows, int cols);
int** convert1DTo2D(int* arr1D, int rows, int cols);

int main() {
    const int size = 18;
    const int rows = 9;
    const int cols = 2;

    
    int* myArray1D = new int[size];

    
    initializeArray(myArray1D, size);

    
    cout << "Initial 1D array:" << endl;
    print1DArray(myArray1D, size);

    
    int** myArray2D = convert1DTo2D(myArray1D, rows, cols);

    
    cout << "\nConverted 2D array (9x2):" << endl;
    print2DArray(myArray2D, rows, cols);

    
    for (int i = 0; i < rows; i++) {
        delete[] myArray2D[i];
    }
    
    delete[] myArray2D;
    
    delete[] myArray1D;

    return 0;
}

void initializeArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = (i * i) + 1; 
        if (i % 2 == 0) { 
            arr[i] *= -1; 
        }
    }
}

void print1DArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << setw(5) << arr[i] << " "; 
    }
    cout << endl;
}

void print2DArray(int** arr, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << setw(5) << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int** convert1DTo2D(int* arr1D, int rows, int cols) {
    
    int** arr2D = new int* [rows];

    
    for (int i = 0; i < rows; i++) {
        arr2D[i] = new int[cols];
    }

    
    int index = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            
            arr2D[i][j] = arr1D[index];
            index++;
        }
    }

    return arr2D;
}