#include<iostream>
#include<vector>
#include<utility>
using namespace std;
void explainVector();
int main(){
    explainVector();
    return 0;
}
void explainVector(){
    vector<int> v1;
    v1.push_back(1);
    v1.emplace_back(2);
    vector<pair<int,int>> vec;
    vec.push_back({1,2});
    

    vector<int > v2(5,100);


}