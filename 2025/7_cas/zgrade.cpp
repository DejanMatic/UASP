#include <iostream>
#include <stack>
#include <vector>

int main ()
{
    // Koristimo stack integer-a
    std::stack<int> s;

    int n;

    // Ucitavamo velicinu niza
    std::cin >> n;

    // Alociramo prostor za n integer-a
    std::vector<int> array(n);

    // Ucitavamo elemente niza
    for (int i = 0; i < n; i++) {
        std::cin >> array[i];
    }

    // Prolazimo kroz niz
    for (int i = 0; i < n; i++) {
        // Dok god ne dodjemo do kraja steka i dok su elementi na vrhu steka manji od trenutnog elementa niza "vracamo se unazad", tj skidamo elemente sa steka.
        // Ako se stek isprazni nema elementa levo od i-tog koji je veci od njega, inace nalazimo takav element time sto drugi uslov nece biti ispunjen
        while (!s.empty() && s.top() <= array[i]) {
            // Skidanje elementa sa vrha steka
            s.pop();
        }

        // Nakon izlaska iz gornje while petlje, ako se desilo da je stek prazan pisemo -, tj nema elementa levo od i-tog koji je veci od njega
        if (s.empty())
            std::cout << "- ";
        // Inace, ispisujemo element koji je na vrhu steka
        else
            std::cout << s.top() << " ";

        // Na kraju jos dodajemo trenutni element na stek
        s.push(array[i]);
    }

    return 0;
}
