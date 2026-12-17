#pragma once
#ifndef PAWN_H
#include "PIECE.h"
#include "TABLE.h"

class Pawn :public Piece {
protected:
	int x;
	int y;
	std::string color;
public:
	Pawn(int, int, std::string);
	virtual ~Pawn() = default;
	bool isFriendly(char target);
	void movement(TABLE& p, int startX, int startY, int finalX, int finalY) override;
 bool isPossibile(const TABLE& p, int startX, int startY, int finalX, int finalY) override;
};
#endif