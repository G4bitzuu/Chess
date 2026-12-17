#include "KING.h"
#include <cstdlib>
#include <cctype>

King::King(int x, int y, std::string color) : Piece(x, y, color) {};

bool King::isFriendly(char target) {
	if (this->color == "white") {
		return isupper(target) != 0;
	}
	else if (this->color == "black") {
		return islower(target) != 0;
	}
	return false;
}

bool King::isPossibile(const TABLE& p, int startX, int startY, int finalX, int finalY) {
	int deltaX;
	int deltaY;

	if (finalX >= 0 && finalX <= 7 && finalY >= 0 && finalY <= 7) {
		deltaX = std::abs(finalX - startX);
		deltaY = std::abs(finalY - startY);

		if (deltaX <= 1 && deltaY <= 1 && !(deltaX == 0 && deltaY == 0)) {
			char target = p.table[finalX][finalY];
			bool isTargetEmpty = (target == '.' || target == '\0' || target == ' ');

			if (isTargetEmpty || !isFriendly(target)) {
				return true;
			}
		}
	}
	return false;
}

void King::movement(TABLE& p, int startX, int startY, int finalX, int finalY) {
	if (isPossibile(p, startX, startY, finalX, finalY)) {
		char target = p.table[finalX][finalY];
		bool isTargetEmpty = (target == '.' || target == '\0' || target == ' ');

		if (isTargetEmpty || !(isFriendly(target))) {
			p.table[finalX][finalY] = p.table[startX][startY];
			p.table[startX][startY] = '.';
			this->x = finalX;
			this->y = finalY;
		}
	}
}