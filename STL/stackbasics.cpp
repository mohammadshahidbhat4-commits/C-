#include <iostream>
#include <stack>
#include <algorithm>

using namespace std;
void explainStack(){
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    st.push(6);

    cout << st.top() << endl;

    st.pop();
    cout << st.top() << endl;
    cout << st.size() << endl;
    cout << st.empty() << endl;
    cout << st.empty();
    stack<int> st1, st2;
    st1.push(70);
    st1.push(80);
    st1.push(90);

    st2.push(10);
    st2.push(20);
    st2.push(30);
    while(!st1.empty()){
        cout << st1.top() << " ";
        st1.pop();
    }
    cout << endl;
    while(!st2.empty()){
        cout << st2.top() << " ";
        st2.pop();
    }
    cout << endl;
    st1.swap(st2);
    while(!st1.empty()){
        cout << st1.top() << " ";
        st1.pop();
    }
    cout << endl;
    while(!st2.empty()){
        cout << st2.top() << " ";
        st2.pop();
    }
}

int main(){
    explainStack();
    return 0;

}