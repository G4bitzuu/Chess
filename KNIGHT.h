#pragma once
#ifndef KNIGHT_H
#include "PIECE.h"
class Knight :public Piece {
protected:
	int x;
	int y;
	std::string color;
public:
	Knight(int, int, std::string);
	virtual ~Knight() = default;
 bool isPossibile(const TABLE& p, int startX, int startY, int finalX, int finalY) override;
	void movement(TABLE& p, int startX, int startY, int finalX, int finalY) override;
	bool isFriendly(char target);
};

#endif