#pragma once
#include "Bullet.h"

class Player {
public:
	static const int kBulletMax = 10;

private:
	int x_, y_;
	Bullet bullets_[kBulletMax];

public:
	Player();
	void Update(char* keys, char* preKeys);
	void Draw();
	void Reset();

	int GetX() const { return x_; }
	int GetY() const { return y_; }
	Bullet* GetBullets() { return bullets_; }
};