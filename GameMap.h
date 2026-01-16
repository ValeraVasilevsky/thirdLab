#pragma once
#include <vector>
#include <memory>
#include "Figure.h"

class MapIterator; // forward declaration

class GameMap {
    friend class MapIterator;

private:
    size_t rows_, cols_;
    std::vector<std::vector<std::unique_ptr<Figure>>> grid_;

public:
    GameMap(size_t rows, size_t cols);
    void placeFigure(size_t row, size_t col, std::unique_ptr<Figure> fig);
    size_t getRows() const;
    size_t getCols() const;

    MapIterator begin() const;
    MapIterator end() const;
};