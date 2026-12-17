#pragma once
#include "LIBRARY.h"
#include "TABLE.h"
#include "PIECE.h"
#ifndef QUEEN_H
class QUEEN:public Piece{
protected:
	int x;
	int y;
	std::string color;
public:
	QUEEN(int, int, std::string);
	virtual ~QUEEN()=default;
 bool isPossibile(const TABLE& p, int startX, int startY, int finalX, int finalY) override;
	void movement(TABLE& p, int startX, int startY, int finalX, int finalY) override ;
};

#endif 
