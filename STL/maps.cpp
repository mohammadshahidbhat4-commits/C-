#include <iostream>
#include <set>
#include <map>
 
using namespace std;
void explainMap();
int main() {
    explainMap();
    return 0;
}
void explainMap() {
    map<int, string> m = {{1, "one"}, {2, "two"}, {3, "three"}};

    // 1. Print all elements
    for (const auto& pair : m) {
        cout << pair.first << ": " << pair.second << endl;
    }

    // 2. Insert an element
    m.insert({4, "four"});

    // 3. Erase an element
    m.erase(2);

    // 4. Find an element
    if (m.find(3) != m.end())
        cout << "Found" << endl;
    else
        cout << "Not found" << endl;

    // 5. Check if an element exists
    if (m.count(1))
        cout << "Exists" << endl;
    else
        cout << "Does not exist" << endl;

    // 6. Size of map
    cout << m.size() << endl;

    // 7. Check if map is empty
    cout << m.empty() << endl;

    // 8. Accessing elements using operator[]
    cout << m[1] << endl;

    // 9. First and last elements
    cout << m.begin()->first << ": " << m.begin()->second << endl;
    cout << m.rbegin()->first << ": " << m.rbegin()->second << endl;

    // 10. Clear all elements
    m.clear();
}