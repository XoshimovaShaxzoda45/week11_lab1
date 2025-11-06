#include <iostream>
using namespace std;

int findMax(const int arr[][100], int n, int m) {
    int max = arr[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }
    return max;
}

int main() {
    int matrix[3][4] = {
        {3, 8, 1, 4},
        {5, 9, 0, 2},
        {7, 6, 3, 1}
    };

    int maxElement = findMax(matrix, 3, 4);
    cout << "Maximum element = " << maxElement << endl;

    return 0;
}