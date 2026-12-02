#include <iostream>
#include <set>
#include <unordered_set>

int main ()
{
    // std::set<int, std::greater<int>> s; // std::less<int>

    // O(log n)
    // s.insert(2);
    // s.insert(7);
    // s.insert(6);
    // s.insert(9);
    // s.insert(3);
    // s.insert(2);
    // s.insert(3);

    // for (int x : s) {
    //     std::cout << x << " ";
    // }

    // std::unordered_set<int> s;

    // O(1)
    // s.insert(2);
    // s.insert(7);
    // s.insert(6);
    // s.insert(9);
    // s.insert(3);
    // s.insert(2);
    // s.insert(3);

    // for (int x : s) {
    //     std::cout << x << " ";
    // }

    // std::cout << "\n";

    std::multiset<int> s;

    s.insert(2);
    s.insert(7);
    s.insert(6);
    s.insert(9);
    s.insert(3);
    s.insert(2);
    s.insert(3);

    for (int x : s) {
        std::cout << x << " ";
    }

    std::cout << "\n";
}
