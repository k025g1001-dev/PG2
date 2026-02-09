#include "Enemy.h"
#include <Novice.h>
#include <cmath>

Enemy::Enemy() {
	Respawn();
}

void Enemy::Respawn() {
	x_ = rand() % 1200 + 40;
	y_ = 100;
}

void Enemy::Update() {
	y_ += 2;
	if (y_ > 720) Respawn();
}

void Enemy::Draw() {
	Novice::DrawEllipse(x_, y_, 25, 25, 0, RED, kFillModeSolid);
}

bool Enemy::CheckHit(int x, int y, float r) {
	float dx = float(x_ - x);
	float dy = float(y_ - y);
	return dx * dx + dy * dy <= r * r;
}