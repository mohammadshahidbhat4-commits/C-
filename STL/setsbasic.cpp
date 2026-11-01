#include <iostream>
#include <set>
 
using namespace std;
void explainMultiset();

int main() {
    set<int> s = {10, 20, 30, 40, 50};

    // 1. Print all elements
    for (int x : s) {
        cout << x << " ";
    }
    cout << endl;

    // 2. Insert an element
    s.insert(25);

    // 3. Erase an element
    s.erase(30);

    // 4. Find an element
    if (s.find(20) != s.end())
        cout << "Found" << endl;
    else
        cout << "Not found" << endl;

    // 5. Check if an element exists
    

    // 6. Size of set
    cout << s.size() << endl;

    // 7. Check if set is empty
    cout << s.empty() << endl;

    // 8. Count an element (0 or 1)
    cout << s.count(50) << endl;

    // 9. First and last elements
    cout << *s.begin() << endl;
    cout << *s.rbegin() << endl;

    // 10. Lower bound
    cout << *s.lower_bound(25) << endl;

    // 11. Upper bound
    cout << *s.upper_bound(25) << endl;

    // 12. Print in reverse order
    for (auto it = s.rbegin(); it != s.rend(); it++) {
        cout << *it << " ";
    }
    cout << endl;
    auto it1 = s.find(10);
    auto it2 = s.find(10000);

    // 13. Clear all elements
    // s.clear();
    auto it3 = s.find(30);
    s.erase(it1 , it3);
    cout << endl;

    explainMultiset();
    return 0;
}
void explainMultiset(){
    multiset<int> ms;
    ms.insert(1);
    ms.insert(2);
    ms.insert(3);
    ms.insert(4);
    ms.insert(4);
    ms.insert(4);

    ms.erase(2);

    int cnt = ms.count(4);
    cout << "number of 4's in multiset = " << cnt ;
}
