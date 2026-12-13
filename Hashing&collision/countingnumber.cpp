#include<iostream>
using namespace std;
int countdigit(int n,int arr[]){
    int count=0;
    for(int i=0;i<10;i++){
        if(arr[i]==n){
            count++;
        }
    }
    return count;
} 
int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int arr[10] = {1,4,5,6,7,8,9,0,2,3};
    int result = countdigit(n, arr);   
    cout << "The number " << n << " appears " << result << " times in the array." << endl;
    return 0;
    