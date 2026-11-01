#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void explainvector() {
    vector<int> v = {10, 20, 30, 40, 50};

    // begin() and end()
    cout << "Using iterator: ";
    for (vector<int>::iterator it = v.begin(); it != v.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    // rbegin() and rend()
    cout << "Reverse iterator: ";
    for (auto it = v.rbegin(); it != v.rend(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    // size()
    cout << "Size: " << v.size() << endl;

    // front() and back()
    cout << "Front: " << v.front() << endl;
    cout << "Back: " << v.back() << endl;

    // push_back() and emplace_back()
    v.push_back(60);
    v.emplace_back(70);

    // pop_back()
    v.pop_back();

    // insert()
    v.insert(v.begin() + 1, 15);

    // erase()
    v.erase(v.begin() + 2);

    // empty()
    cout << "Is empty? " << v.empty() << endl;

    // size after modifications
    cout << "Updated vector: ";
    for (auto x : v) {
        cout << x << " ";
    }
    cout << endl;

    cout << "Updated size: " << v.size() << endl;

    // clear()
    v.clear();
    cout << "Size after clear: " << v.size() << endl;
}

int main() {
    explainvector();
    return 0;
}