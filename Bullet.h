#pragma once

class Bullet {
private:
	int x_, y_;
	bool isAlive_;

public:
	Bullet();
	void Fire(int x, int y);
	void Update();
	void Draw();
	void Kill();

	bool IsAlive() const { return isAlive_; }
	int GetX() const { return x_; }
	int GetY() const { return y_; }
};