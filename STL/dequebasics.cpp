#include <iostream>
#include <vector>
#include <algorithm>
#include<deque>
using namespace std;
void explainDeque(){
    deque<int> dq;
    dq.push_back(2);
    dq.push_front(5);
    dq.emplace_back(6);
    dq.emplace_front(1);

    dq.pop_back();
    dq.pop_front();

    dq.back();

    dq.front();
}
int main(){
    explainDeque();
    return 0;

}