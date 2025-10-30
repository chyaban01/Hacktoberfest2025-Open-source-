#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 50, 20, 90, 70};
    int n = 5;
    int max = arr[0];

    for (int i = 1; i < n; i++)
        if (arr[i] > max)
            max = arr[i];

    cout << "Max element: " << max << endl;
    return 0;
}
