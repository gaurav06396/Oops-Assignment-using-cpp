#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    cout << "Vector elements: ";
    for (int x : v)
        cout << x << " ";

    cout << "\nSize: " << v.size();

    cout << "\nFirst element: " << v.front();

    cout << "\nLast element: " << v.back();

    v.pop_back();

    cout << "\nAfter pop_back: ";
    for (int x : v)
        cout << x << " ";

    v.insert(v.begin(), 5);

    cout << "\nAfter insert: ";
    for (int x : v)
        cout << x << " ";

    v.erase(v.begin());

    cout << "\nAfter erase: ";
    for (int x : v)
        cout << x << " ";

    cout << "\nEmpty: " << v.empty();

    v.clear();

    cout << "\nAfter clear, size: " << v.size();

    return 0;
}
