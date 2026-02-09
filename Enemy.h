#pragma once

class Enemy {
private:
	int x_, y_;

public:
	Enemy();
	void Update();
	void Draw();
	void Respawn();
	bool CheckHit(int x, int y, float r);
};