#include <iostream>
#include <vector>
using namespace std;

void binaryInsertionSort(vector<int>& a) {
    int n = a.size();
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int left = 0, right = i;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (a[mid] <= key)
                left = mid + 1;
            else 
                right = mid;
        }
        for (int j = i; j > left; j--) 
            a[j] = a[j - 1];
        a[left] = key;
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) 
        cin >> a[i];

    binaryInsertionSort(a);

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}