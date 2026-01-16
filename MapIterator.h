#pragma once
#include <cstddef>

class GameMap;

class MapIterator {
private:
    const GameMap* map_;
    size_t currentRow_;
    size_t currentCol_;

public:
    MapIterator(const GameMap* map, size_t row, size_t col);
    bool operator!=(const MapIterator& other) const;
    MapIterator& operator++();
    void printCellInfo() const;
};