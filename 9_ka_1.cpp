//Construct a two-dimensional array using dynamic constructors.

#include <iostream>
using namespace std;

class Matrix {
private:
    int rows, cols;
    int **arr;      // Pointer to a 2D array - matrix

public:
    Matrix(int r, int c) 
    {                                  // Constructor
        rows = r;
        cols = c;
        arr = new int *[rows];   //You're making an array of pointers to int
        for (int i = 0; i < rows; i++)
            arr[i] = new int[cols];  //You're making an array of ints, not pointers
    }

    void inputMatrix() 
    {
        cout << "Enter elements of the matrix:\n";
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                cin >> arr[i][j];
    }

    void displayMatrix()
    {
        cout << "Matrix:\n";
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++)
                cout << arr[i][j] << " ";
            cout << endl;
        }
    }

    ~Matrix() 
    {                                       // Destructor
        for (int i = 0; i < rows; i++)
            delete[] arr[i];
        delete[] arr;
    }
};

int main() {
    int r, c;
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;

    Matrix mat(r, c);
    mat.inputMatrix();
    mat.displayMatrix();

    return 0;
}
