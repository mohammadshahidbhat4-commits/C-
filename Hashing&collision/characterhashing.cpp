#include<iostream>
using namespace std;

int main(){
    string s;
    cout << "Enter a string: ";
    cin >> s;
    int hash[26] = {0};
    for(int i=0;i<s.length();i++){
        hash[s[i] - 'a']++;
    }
    char c;
    cout << "Enter a character to find its frequency: ";
    cin >> c;
    cout << "Frequency of " << c << ": " << hash[c - 'a'] << endl;
    return 0;
}