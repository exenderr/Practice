#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int p, c;
    cin >> p >> c;

    int start_index = (p - 1) * c;

    int* result = new int[c];
    
    for (int i = 0; i < c; i++) {
        result[i] = arr[start_index + i];
        cout << result[i] << " ";
    }
    cout << endl;
    
    delete[] arr;
    delete[] result;

    return 0;
}