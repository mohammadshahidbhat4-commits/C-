#include<iostream>
#include<utility>
using namespace std;
void explainpair();
int main(){
    explainpair();

    return 0;
}
void explainpair(){
    pair<int,int> p1 = {1,3};
    cout << p1.first << " " << p1.second << endl;
    pair<int , pair <int ,int >> p2 ={1, {2,3}};
    cout << p2.first << " " << p2.second.first << " " << p2.second.second << endl;
    pair<int ,int> arr[] = {{1,2},{3,4},{4,5}};
    cout << arr[1].second;
}