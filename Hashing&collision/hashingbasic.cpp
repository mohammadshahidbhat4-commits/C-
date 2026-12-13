#include<iostream>
using namespace std;
int main (){
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }
    int hash[13] = {0};
    for(int i=0;i<n;i++){
        hash[arr[i]]++;
    }

    int q ;
    cout << "Enter the number you wnat to find the frequency of: ";
    cin >> q;
    while(q--){
        int number;
        cin >> number;
        cout << "Frequency of " << number << ": " << hash[number] << endl;
    }
    return 0;
}