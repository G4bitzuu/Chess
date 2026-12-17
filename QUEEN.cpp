#include "QUEEN.h"
#include "ROOK.h"
#include "BISHOP.h"
QUEEN::QUEEN(int x, int y, std::string color) :Piece(x, y, color) {};
bool QUEEN::isPossibile(const TABLE& p, int startX, int startY, int finalX, int finalY) {
	ROOK temp(startX, startY, color);
	BISHOP tempB(startX, startY, color);
	return temp.isPossibile(p, startX, startY, finalX, finalY) || tempB.isPossibile(p, startX, startY, finalX, finalY);
}
void QUEEN::movement(TABLE& p, int startX, int startY, int finalX, int finalY) {
	if ((isPossibile(p, startX, startY, finalX, finalY))) {
		p.table[finalX][finalY] = p.table[startX][startY];
		p.table[startX][startY] = '.';
		this->x = finalX;
		this->y = finalY;
	}
}