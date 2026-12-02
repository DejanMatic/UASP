#include <algorithm>
#include <iostream>
#include <set>

int main ()
{
    std::set<int> parking;

    int q;

    std::cin >> q;

    char c;
    int x;

    while (q--) {
        std::cin >> c >> x;

        if (c == 'p') {
            if (parking.find(x) == parking.end()) {
                parking.insert(x);
                std::cout << 0 << "\n";
            }
            else {
                std::cout << -1 << "\n";
            }
        }
        else if (c == 'i') {
            if (parking.find(x) != parking.end()) {
                parking.erase(x);
                std::cout << 0 << "\n";
            }
            else {
                std::cout << -1 << "\n";
            }
        }
        else {
            auto it = parking.lower_bound(x + 1);

            if (it != parking.end())
                std::cout << *it - x << "\n";
            else
                std::cout << "-1\n";
        }
    }

    return 0;
}