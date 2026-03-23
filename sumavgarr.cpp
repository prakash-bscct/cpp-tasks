#include <iostream>
using namespace std;

int main() {
    int n;
    float sum = 0;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    float avg = sum / n;

    cout << "Sum: " << sum << endl;
    cout << "Average: " << avg << endl;

    return 0;
}