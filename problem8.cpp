#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> grades(n);

    for (int i = 0; i < n; i++) {
        cin >> grades[i];
    }

    int min = grades[0];
    int max = grades[0];
    double sum = 0;

    for (int i = 0; i < n; i++) {
        if (grades[i] < min) {
            min = grades[i];
        }
        if (grades[i] > max) {
            max = grades[i];
        }
        sum += grades[i];
    }

    double average = sum / n;

    cout << "Minimum=" << min << endl;
    cout << "Maximum=" << max << endl;
    cout << "Average=" << average << endl;

    return 0;
}