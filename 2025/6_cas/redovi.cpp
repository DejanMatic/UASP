#include <iostream>
#include <stack>
#include <queue>
#include <set>

int main ()
{
    // std::stack<int> s;

    // s.push(7);
    // s.push(2);
    // s.push(9);
    // s.push(6);
    // s.push(4);

    // while (!s.empty()) {
    //     std::cout << s.top() << "\n";
    //     s.pop();
    // }

    // std::queue<int> q;

    // q.push(7);
    // q.push(2);
    // q.push(9);
    // q.push(6);
    // q.push(4);

    // std::cout << q.front() << "\n";
    // std::cout << q.front() << "\n";
    // std::cout << q.back() << "\n";
    // std::cout << q.back() << "\n";

    // q.pop();

    // std::cout << q.front() << "\n";
    // std::cout << q.back() << "\n";

    // std::deque<int> d;

    // d.push_back(7);
    // d.push_back(2);
    // d.push_front(4);
    // d.push_back(9);
    // d.push_front(3);
    // d.push_front(6);

    // while (!d.empty()) {
    //     std::cout << d.front() << " ";
    //     d.pop_front();
    // }

    // std::cout << "\n";

    std::priority_queue<int, std::vector<int>, std::greater<int>> pq;

    pq.push(5);
    pq.push(2);
    pq.push(1);
    pq.push(9);
    pq.push(12);

    while (!pq.empty()) {
        std::cout << pq.top() << " ";
        pq.pop();
    }

    std::cout << "\n";
    return 0;
}