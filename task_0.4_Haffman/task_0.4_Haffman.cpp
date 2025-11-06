using namespace std;
#include <iostream>
#include <fstream>
#include <vector>

int main() {
    int n;
    ifstream in("huffman.in");
    ofstream out("huffman.out");

    in >> n;
    vector<long long> arr(n); 

    for (int i = 0; i < n; i++) {
        in >> arr[i];
    }

    int left = 0;
    vector<long long> arr2; 
    int right = 0;
    long long total = 0;

    for (int i = 0; i < n - 1; i++) {
        long long first, second;

       
        if (left < n && (right >= arr2.size() || arr[left] <= arr2[right])) {
            first = arr[left];
            left++;
        }
        else {
            first = arr2[right];
            right++;
        }

        
        if (left < n && (right >= arr2.size() || arr[left] <= arr2[right])) {
            second = arr[left];
            left++;
        }
        else {
            second = arr2[right];
            right++;
        }

        long long sum = first + second;
        total += sum;
        arr2.push_back(sum); 
    }

    out << total;

    in.close();
    out.close();
    
}