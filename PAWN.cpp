#include "PAWN.h"
#include <cstdlib>
#include <cctype>

Pawn::Pawn(int x, int y, std::string color) : Piece(x, y, color) {};

bool Pawn::isFriendly(char target) {
    if (this->color == "white") {
        return isupper(target) != 0;
    }
    else if (this->color == "black") {
        return islower(target) != 0;
    }
    return false;
}

bool Pawn::isPossibile(const TABLE& p, int startX, int startY, int finalX, int finalY) {
    if (finalX < 0 || finalX > 7 || finalY < 0 || finalY > 7) return false;
    if (startX == finalX && startY == finalY) return false;

    char target = p.table[finalX][finalY];
    bool isTargetEmpty = (target == '\0' || target == '.' || target == ' ');

    bool isWhite = (this->color == "white");
    int dir = isWhite ? 1 : -1;
    int startRow = isWhite ? 1 : 6;

    int deltaX = finalX - startX;
    int deltaY = std::abs(finalY - startY);

    if (deltaY == 0 && deltaX == dir && isTargetEmpty) {
        return true;
    }

    if (deltaY == 0 && startX == startRow && deltaX == 2 * dir) {
        char mid = p.table[startX + dir][startY];
        bool isMiddleEmpty = (mid == '\0' || mid == '.' || mid == ' ');
        if (isMiddleEmpty && isTargetEmpty) {
            return true;
        }
    }

    if (deltaY == 1 && deltaX == dir && !isTargetEmpty && !isFriendly(target)) {
        return true;
    }

    return false;
}

void Pawn::movement(TABLE& p, int startX, int startY, int finalX, int finalY) {
    if (isPossibile(p, startX, startY, finalX, finalY)) {
        char target = p.table[finalX][finalY];
        if (target == '.' || !(isFriendly(target))) {
            p.table[finalX][finalY] = p.table[startX][startY];
            p.table[startX][startY] = '.';
            this->x = finalX;
            this->y = finalY;
        }
    }
}