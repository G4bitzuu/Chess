#include "PIECE.h"
Piece::Piece(int x, int y, std::string color) {
	this->x = (x > 0 && x < 7) ? x : 0;
	this->y = (y > 0 && y < 7) ? y : 0;
	this->color = color;
}
Piece::Piece(const Piece& p) {
	this->x = p.x;
	this->y = p.y;
	this->color = p.color;
}