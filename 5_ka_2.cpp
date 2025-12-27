/*Write a function that creates a vector of user given size M using new operator. Demonstrate 
the use of the function. */

#include <iostream>
using namespace std;

int* createVector(int M) {
    int* vec = new int[M];  // Allocate memory dynamically
    cout << "Enter " << M << " elements: ";
    for (int i = 0; i < M; i++) cin >> vec[i];
    return vec;
}

void displayVector(int* vec, int M) {
    cout << "Vector elements: ";
    for (int i = 0; i < M; i++) cout << vec[i] << " ";
    cout << endl;
}

int main() {
    int M;
    cout << "Enter size of vector: ";
    cin >> M;

    int* myVector = createVector(M);  // Create dynamic vector
    displayVector(myVector, M);  // Display elements

    delete[] myVector;  // Free allocated memory
    return 0;
}
