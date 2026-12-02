#include <unordered_map>
#include <vector>
#include <iostream>
#include <algorithm>

int main ()
{
    int n;

    std::cin >> n;

    std::vector<int> a(n);

    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    // MORA DA SE KORISTI POMOCNI NIZ JER SORT MENJA NIZ KOJI SORTIRA
    std::vector<int> tmp(n);

    std::copy(a.begin(), a.end(), tmp.begin());

    std::sort(tmp.begin(), tmp.end());

    std::unordered_map<int, int> map;

    for (int i = 0; i < n; i++) {
        map[tmp[i]] = i;
    }

    for (int i = 0; i < n; i++) {
        std::cout << map[a[i]] << " ";
    }

    std::cout << "\n";

    return 0;
}
