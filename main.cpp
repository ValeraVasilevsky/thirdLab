#include "GameMap.h"
#include "MapIterator.h"
#include <memory>

int main() {
    GameMap map(3, 4);

    map.placeFigure(0, 1, std::make_unique<Figure>("Knight"));
    map.placeFigure(1, 3, std::make_unique<Figure>("Bishop"));
    map.placeFigure(2, 2, std::make_unique<Figure>("Queen"));

    // Используем итератор
    for (auto it = map.begin(); it != map.end(); ++it) {
        it.printCellInfo();
    }

    return 0;
}