#include "Player.h"
#include <Novice.h>

Player::Player() {
	Reset();
}

void Player::Reset() {
	x_ = 640;
	y_ = 600;
	for (int i = 0; i < kBulletMax; i++) {
		bullets_[i].Kill();
	}
}

void Player::Update(char* keys, char* preKeys) {

	if (keys[DIK_A]) x_ -= 5;
	if (keys[DIK_D]) x_ += 5;
	if (keys[DIK_W]) y_ -= 5;
	if (keys[DIK_S]) y_ += 5;

	if (preKeys[DIK_SPACE] == 0 && keys[DIK_SPACE] != 0) {
		for (int i = 0; i < kBulletMax; i++) {
			if (!bullets_[i].IsAlive()) {
				bullets_[i].Fire(x_, y_);
				break;
			}
		}
	}

	for (int i = 0; i < kBulletMax; i++) {
		bullets_[i].Update();
	}
}

void Player::Draw() {
	Novice::DrawEllipse(x_, y_, 20, 20, 0, WHITE, kFillModeSolid);
	for (int i = 0; i < kBulletMax; i++) {
		bullets_[i].Draw();
	}
}