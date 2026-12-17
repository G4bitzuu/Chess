#pragma once
#ifndef KING_H
#include "PIECE.h"
#include "TABLE.h"

class King :public Piece {
protected:
	int x;
	int y;
	std::string color;
public:
	King(int, int, std::string);
	virtual ~King() = default;
 bool isPossibile(const TABLE& p, int startX, int startY, int finalX, int finalY) override;
	void movement(TABLE& p, int startX, int startY, int finalX, int finalY);
	bool isFriendly(char target);
};

#endif