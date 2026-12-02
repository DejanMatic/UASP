#include <iostream>
#include <vector>
#include <queue>

long long madjionicar(const std::vector<int> &a, int t)
{
    std::priority_queue<int, std::vector<int>, std::less<int>> heap;

    for (int x : a) {
        heap.push(x);
    }

    long long suma = 0, tmp;

    while (t != 0) { // t--
        tmp = heap.top();
        suma += tmp;
        heap.pop();
        heap.push(tmp / 2);
        t--; // Ovo ne sme da se radi ako je while(t--)
    }

    return suma;
}

int main ()
{
    int n, t;

    std::cin >> n >> t;

    std::vector<int> a(n);

    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::cout << "\t" << madjionicar(a, t) % 1000000007 << "\n";
    return 0;
}