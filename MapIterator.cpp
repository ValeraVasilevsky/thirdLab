#include "MapIterator.h"
#include "GameMap.h"
#include <iostream>

MapIterator::MapIterator(const GameMap* map, size_t row, size_t col)
    : map_(map), currentRow_(row), currentCol_(col) {}

bool MapIterator::operator!=(const MapIterator& other) const {
    return currentRow_ != other.currentRow_ || currentCol_ != other.currentCol_;
}

MapIterator& MapIterator::operator++() {
    ++currentCol_;
    if (currentCol_ >= map_->getCols()) {
        currentCol_ = 0;
        ++currentRow_;
    }
    return *this;
}

void MapIterator::printCellInfo() const {
    if (currentRow_ >= map_->getRows()) {
        return;
    }

    const auto& cell = map_->grid_[currentRow_][currentCol_];
    std::cout << "Cell [" << currentRow_ << "][" << currentCol_ << "]: ";
    if (cell) {
        cell->printInfo();
    } else {
        std::cout << "empty";
    }
    std::cout << "\n";
}