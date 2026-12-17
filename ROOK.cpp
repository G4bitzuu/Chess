#include "ROOK.h"
#include "TABLE.H"
#include "LIBRARY.h"
ROOK::ROOK(int x, int y, std::string color) :Piece(x, y, color) {};
ROOK::ROOK(const ROOK& r):Piece(r){
	this->x = r.x;
	this->y = r.y;
	this->color = r.color;
}
bool ROOK::isPossibile(const TABLE& p, int startX, int startY, int finalX, int finalY) {
	if (finalX < 0 || finalX > 7 || finalY < 0 || finalY > 7) return false;
	if (startX == finalX && startY == finalY) return false;
	if (startX != finalX && startY != finalY) return false;
	int deltaX = 0;
	if (finalX > startX) deltaX = 1;
	else if (finalX < startX) deltaX = -1;
	int deltaY = 0;
	if (finalY > startY) deltaY = 1;
	else if (finalY < startY) deltaY = -1;
	int pas = std::max(std::abs(finalX - startX), std::abs(finalY - startY));
	for (int i = 1; i < pas; i++) {
		int xCurent = startX + deltaX * i;
		int yCurent = startY + deltaY * i;
		if (p.table[xCurent][yCurent] != '.') return false;
	}
	char target = p.table[finalX][finalY];
	return (target == '.' || !isFriendly(target));
}
bool ROOK::isFriendly(char target) {
	if (this->color == "white") {
		return isupper(target)!=0;
	}
	else if (this->color == "black")
		return islower(target)!=0;
	return false;
}
void ROOK::movement(TABLE& p, int startX, int startY, int finalX, int finalY) {
	if (isPossibile( p, startX,  startY, finalX, finalY)) {
		p.table[finalX][finalY] = p.table[startX][startY];
		p.table[startX][startY] = p.table['.']['.'];
		this->x = finalX;
		this->y = finalY;
		}
}