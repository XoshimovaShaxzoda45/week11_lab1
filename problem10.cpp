#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> numbers(n);

    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    for (int i = 1; i < n - 1; i++) {
        if (numbers[i] < numbers[i - 1] && numbers[i] < numbers[i + 1]) {
            cout << numbers[i] << " ";
        }
    }
    cout << endl;

    return 0;
}