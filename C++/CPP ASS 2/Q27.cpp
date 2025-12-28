#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int n = 5;
    int arr[n][n];
    int layers = (n + 1) / 2;
    int num = 1;
    for (int layer = 0; layer < layers; layer++) {
        for (int i = layer; i < n - layer; i++) {    
            arr[layer][i] = num;
        }
        for (int i = layer + 1; i < n - layer; i++) { 
            arr[i][n - layer - 1] = num;
        }
        for (int i = n - layer - 2; i >= layer; i--) {
            arr[n - layer - 1][i] = num;
        }
        for (int i = n - layer - 2; i > layer; i--) {
            arr[i][layer] = num;
        }
        num++;
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << setw(2) << arr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
