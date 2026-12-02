#include <iostream>
#include <unordered_set>
#include <algorithm>

int main ()
{
    int n, t, x;

    std::cin >> n >> t;

    std::unordered_set<int> skup;

    for (int i = 0; i < n; i++) {
        std::cin >> x;
        skup.insert(x);
    }

    int rez = 0;

    for (int x : skup) {
        if (skup.find(x ^ t) != skup.end()) {
            rez++;
        }
    }

    std::cout << "\t" << rez / 2 << "\n";

    return 0;
}