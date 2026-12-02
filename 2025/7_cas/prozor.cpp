#include <iostream>
#include <vector>
#include <unordered_map>

int main ()
{
    int n, b;

    std::cin >> n;

    std::vector<int> a(n);

    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::cin >> b;

    std::unordered_map<int, int> mapa;

    for (int i = 0; i < b; i++) {
        mapa[a[i]]++;
    }

    std::cout << mapa.size() << " ";

    for (int i = b; i < n; i++) {
        int tmp = i - b; // pozicija elementa ciji broj
                         // pojavljivanja smanjujemo
        int x = a[tmp];
        mapa[x]--;

        if (mapa[x] == 0) {
            mapa.erase(x);
        }

        mapa[a[i]]++;

        std::cout << mapa.size() << " ";
    }

    std::cout << "\n";

    return 0;
}