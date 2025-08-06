#include <iostream>
using namespace std;

int main() {
    int arr[5] = {1, 4, 7, 8, 11};
    bool hasEven = false;

    cout << "Cac so chan trong mang: ";
    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            cout << arr[i] << " ";
            hasEven = true;
        }
    }
    if (!hasEven) {
        cout << "\nMang khong chua so chan.";
    }
    return 0;
}