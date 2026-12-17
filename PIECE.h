#include "LIBRARY.h"
#ifndef PIECE_H
#define PIECE_H
#include "TABLE.h"
class Piece {
protected:
	int x;
	int y;
	std::string color;
public:
	virtual bool isPossibile(const TABLE& p,int startX,int startY,int finalX,int finalY) = 0;
	Piece(int, int, std::string);
	virtual ~Piece() = default;
	Piece(const Piece& p);
	virtual void movement(TABLE& p,int startX, int startY, int finalX, int finalY)=0;
};
#endif 