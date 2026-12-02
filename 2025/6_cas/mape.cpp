#include <iostream>
#include <map>
#include <unordered_map>

int main ()
{

    // key -> value
    // std::map<std::string, int> mapa;

    // O(log n)
    // mapa["ponedeljak"] = 1;
    // mapa["utorak"] = 2;
    // mapa["sreda"] = 3;
    // mapa["cetvrtak"] = 4;
    // mapa["petak"] = 5;
    // mapa["subota"] = 6;
    // mapa["nedelja"] = 7;

    // mapa["sreda"] = 19;

    // std::string dan;

    // std::cin >> dan;

    // if (mapa.find(dan) == mapa.end()) {
    //     std::cout << "Nepoznat dan\n";
    // }
    // else {
    //     std::cout << mapa[dan] << "\n";
    // }

    // for (auto p : mapa) { // std::pair<std::string, int>
    //     std::cout << p.first << " -> " << p.second << "\n";
    // }


    const std::unordered_map<std::string, int> mapa = { {"ponedeljak", 1}, {"utorak", 2}};



    // // O(1)
    // mapa["ponedeljak"] = 1;
    // mapa["utorak"] = 2;
    // mapa["sreda"] = 3;
    // mapa["cetvrtak"] = 4;
    // mapa["petak"] = 5;
    // mapa["subota"] = 6;
    // mapa["nedelja"] = 7;

    // mapa["sreda"] = 19;

    for (auto p : mapa) { // std::pair<std::string, int>
        std::cout << p.first << " -> " << p.second << "\n";
    }

    return 0;
}