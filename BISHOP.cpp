#include "BISHOP.h"
#include "LIBRARY.h"


BISHOP::BISHOP(int x, int y, std::string color) :Piece(x, y, color) {};
BISHOP::BISHOP(const BISHOP& b) :Piece(b) {
	this->x = b.x;
	this->y = b.y;
	this->color = b.color;
}

bool BISHOP::isFriendly(char target) {
	if (this->color == "white") {
		return isupper(target)!=0;
	}
	else if (this->color=="black") {
		return islower(target)!=0;
	}
	return false;
}
bool BISHOP::isPossibile(const TABLE& p, int startX, int startY, int finalX, int finalY) {
  
    if (finalX < 0 || finalX >= 8 || finalY < 0 || finalY >= 8) {
        return false;
    }

    int diffX = abs(finalX - startX);
    int diffY = abs(finalY - startY);

   
    if (diffX != diffY || diffX == 0) {
        return false;
    }

    int deltaX = (finalX > startX) ? 1 : -1;
    int deltaY = (finalY > startY) ? 1 : -1;

    
    for (int i = 1; i < diffX; i++) {
        if (p.table[startX + i * deltaX][startY + i * deltaY] != '.') {
            return false; 
        }
    }

   
    char target = p.table[finalX][finalY];
    if (target != '.' && isFriendly(target)) {
        return false; 
    }

    return true;
}
void BISHOP::movement(TABLE& p, int startX, int startY, int finalX, int finalY) {
	if (isPossibile(p, startX, startY, finalX, finalY)) {
		p.table[finalX][finalY] = p.table[startX][startY];
		p.table[startX][startY] = '.';
		this->x = finalX;
		this->y = finalY;
	}
}