#pragma once
#ifndef ROOK
#define ROOK_H
#include "PIECE.h"
#include "LIBRARY.h"
class ROOK:public Piece {
protected:
	int x;
	int y;
	std::string color;
public:
	ROOK(int x,int y,std::string color);
	ROOK(const ROOK& r);
	virtual ~ROOK()=default;
	bool isFriendly(char target);
 bool isPossibile(const TABLE &p,int startX,int startY,int finalX,int finalY) override;
	void movement( TABLE& p,int startX, int startY, int finalX, int finalY) override;
};
#endif 