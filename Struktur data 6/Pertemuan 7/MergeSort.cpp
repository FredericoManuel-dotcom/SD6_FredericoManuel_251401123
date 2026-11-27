#include <iostream>
using namespace std;

int arr[100], tmp[100];

void mergeSort(int l, int r) {
    if (l >= r) return;
    int m = (l + r) / 2;
    mergeSort(l, m);
    mergeSort(m + 1, r);

    int i = l, j = m + 1, k = l;
    while (i <= m && j <= r) {
        if (arr[i] <= arr[j]) tmp[k++] = arr[i++];
        else tmp[k++] = arr[j++];
    }
    while (i <= m) tmp[k++] = arr[i++];
    while (j <= r) tmp[k++] = arr[j++];
    for (k = l; k <= r; k++) arr[k] = tmp[k];
}

int main() {
    int n;
    cout << "Jumlah elemen: ";
    cin >> n;
    cout << "Masukkan angka: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Input  : ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";

    mergeSort(0, n - 1);

    cout << endl << "Output : ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    return 0;
}