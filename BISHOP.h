#pragma once
#ifndef BISHOP_H
#include "LIBRARY.h"
#include "PIECE.h"
class BISHOP :public Piece {
protected:
	int x;
	int y;
	std::string color;
public:
	BISHOP(int, int, std::string);
	BISHOP(const BISHOP& b);
	virtual ~BISHOP() = default;
bool isPossibile(const TABLE& p, int startX, int startY, int finalX, int finalY) override;
	void movement(TABLE& p, int startX, int startY, int finalX, int finalY) override;
	bool isFriendly(char target);
};
#endif
