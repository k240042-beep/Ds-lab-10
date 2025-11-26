#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    int arr[1000];
    for(int i = 0; i < n; i++) cin >> arr[i];

    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if(arr[j] > arr[i]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    cout << arr[k - 1];
    return 0;
}
