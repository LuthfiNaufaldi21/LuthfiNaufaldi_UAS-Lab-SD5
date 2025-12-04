#include <iostream>
#include <vector>

using namespace std;

int interpolationSearch(vector<int>& arr, int target) {
    int left = 0, right = arr.size() - 1;
    
    while (left <= right && target >= arr[left] && target <= arr[right]) {
        int pos = left + (double)(right - left) / (arr[right] - arr[left]) * (target - arr[left]);
        
        if (arr[pos] == target) return pos;
        if (arr[pos] < target) left = pos + 1;
        else right = pos - 1;
    }
    return -1;
}

int main() {
    int n;
    cout << "Jumlah kursi: ";
    cin >> n;
    
    vector<int> seats(n);
    cout << "Nomor kursi : ";
    for (int i = 0; i < n; i++) cin >> seats[i];
    
    int search;
    cout << "Kursi dicari: ";
    cin >> search;
    
    int result = interpolationSearch(seats, search);
    
    cout << "Kursi: " << search << endl;
    
    if (result != -1) {
        cout << "Status: TERSEDIA di (index: " << result << ")" << endl;
    } else {
        cout << "Status: TIDAK TERSEDIA" << endl;
        int lower = -1, upper = -1;
        
        for (int i = 0; i < n; i++) {
            if (seats[i] < search) lower = seats[i];
            if (seats[i] > search && upper == -1) upper = seats[i];
        }
        
        if (lower != -1) cout << "- Kursi " << lower << " lebih rendah" << endl;
        if (upper != -1) cout << "- Kursi " << upper << " lebih tinggi" << endl;
    }
    
    return 0;
}