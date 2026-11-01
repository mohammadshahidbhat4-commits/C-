#include <iostream>
#include <map>
 
using namespace std;
void explainMultimap();
int main() {
    explainMultimap();
    return 0;
}
void explainMultimap() {
    multimap<int, string> mm = {{1, "one"}, {2, "two"}, {3, "three"}, {1, "uno"}};

    // 1. Print all elements
    for (const auto& pair : mm) {
        cout << pair.first << ": " << pair.second << endl;
    }

    // 2. Insert an element
    mm.insert({4, "four"});

    // 3. Erase an element
    mm.erase(2);

    // 4. Find an element
    if (mm.find(3) != mm.end())
        cout << "Found" << endl;
    else
        cout << "Not found" << endl;

    // 5. Check if an element exists
    if (mm.count(1))
        cout << "Exists" << endl;
    else
        cout << "Does not exist" << endl;

    // 6. Size of multimap
    cout << mm.size() << endl;

    // 7. Check if multimap is empty
    cout << mm.empty() << endl;

    // 8. Accessing elements using equal_range
    auto range = mm.equal_range(1);
    for (auto it = range.first; it != range.second; ++it) {
        cout << it->first << ": " << it->second << endl;
    }

    // 9. First and last elements
    cout << mm.begin()->first << ": " << mm.begin()->second << endl;
    cout << mm.rbegin()->first << ": " << mm.rbegin()->second << endl;

    // 10. Clear all elements
    mm.clear();
}