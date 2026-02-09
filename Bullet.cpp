#include "Bullet.h"
#include <Novice.h>

Bullet::Bullet() {
	isAlive_ = false;
}

void Bullet::Fire(int x, int y) {
	x_ = x;
	y_ = y;
	isAlive_ = true;
}

void Bullet::Update() {
	if (!isAlive_) return;
	y_ -= 10;
	if (y_ < 0) isAlive_ = false;
}

void Bullet::Draw() {
	if (!isAlive_) return;
	Novice::DrawEllipse(x_, y_, 5, 10, 0, WHITE, kFillModeSolid);
}

void Bullet::Kill() {
	isAlive_ = false;
}