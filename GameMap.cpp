#include "GameMap.h"
#include "MapIterator.h"
#include <stdexcept>

GameMap::GameMap(size_t rows, size_t cols) : rows_(rows), cols_(cols) {
    grid_.resize(rows_);
    for (auto& row : grid_) {
        row.resize(cols_);
    }
}

void GameMap::placeFigure(size_t row, size_t col, std::unique_ptr<Figure> fig) {
    if (row >= rows_ || col >= cols_) {
        throw std::out_of_range("Coordinates out of bounds");
    }
    grid_[row][col] = std::move(fig);
}

size_t GameMap::getRows() const { return rows_; }
size_t GameMap::getCols() const { return cols_; }

MapIterator GameMap::begin() const {
    return MapIterator(this, 0, 0);
}

MapIterator GameMap::end() const {
    return MapIterator(this, rows_, 0);
}