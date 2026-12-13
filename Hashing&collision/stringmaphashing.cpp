#include<iostream>
#include<map>
using namespace std;
int main(){
    int n;
    cout << "Enter the number of strings: ";
    cin >> n;
    map<string, int> hash;
    for(int i=0;i<n;i++){
        string s;
        cout << "Enter string " << i + 1 << ": ";
        cin >> s;
        hash[s]++;
    }
    int q;
    cout << "Enter the number of queries: ";
    cin >> q;
    while(q--){
        string s;
        cin >> s;
        cout << "Frequency of " << s << ": " << hash[s] << endl;
    }
    return 0;
}//time complexity of this code is O(nlogn) because the map stores all the values in a sorted order by default.