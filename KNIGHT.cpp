#include "KNIGHT.h"
#include <cstdlib>
#include <cctype>

Knight::Knight(int x, int y, std::string color) : Piece(x, y, color) {};

bool Knight::isPossibile(const TABLE& p, int startX, int startY, int finalX, int finalY) {
	if (finalX >= 0 && finalX <= 7 && finalY >= 0 && finalY <= 7) {
		int deltaX = std::abs(finalX - startX);
		int deltaY = std::abs(finalY - startY);

		if ((deltaX == 2 && deltaY == 1) || (deltaX == 1 && deltaY == 2)) {
			char target = p.table[finalX][finalY];
			bool isTargetEmpty = (target == '.' || target == '\0' || target == ' ');
			if (isTargetEmpty || !isFriendly(target)) {
				return true;
			}
		}
	}
	return false;
}

bool Knight::isFriendly(char target) {
	if (this->color == "white") {
		return isupper(target) != 0;
	}
	else if (this->color == "black") {
		return islower(target) != 0;
	}
	return false;
}

void Knight::movement(TABLE& p, int startX, int startY, int finalX, int finalY) {
	if (isPossibile(p, startX, startY, finalX, finalY)) {
		char target = p.table[finalX][finalY];
		if (target == '.' || !isFriendly(target)) {
			p.table[finalX][finalY] = p.table[startX][startY];
			p.table[startX][startY] = '.';
			this->x = finalX;
			this->y = finalY;
		}
	}
}