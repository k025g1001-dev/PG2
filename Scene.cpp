#include "Scene.h"
#include <Novice.h>

Scene::Scene() {
	current_ = SCENE_TITLE;
}

void Scene::Update(char* keys, char* preKeys) {

	if (current_ == SCENE_TITLE) {
		if (preKeys[DIK_RETURN] == 0 && keys[DIK_RETURN] != 0) {
			player_.Reset();
			enemy_.Respawn();
			current_ = SCENE_PLAY;
		}
	}

	else if (current_ == SCENE_PLAY) {
		player_.Update(keys, preKeys);
		enemy_.Update();

		// 弾と敵
		Bullet* bullets = player_.GetBullets();
		for (int i = 0; i < Player::kBulletMax; i++) {
			if (bullets[i].IsAlive() &&
				enemy_.CheckHit(bullets[i].GetX(), bullets[i].GetY(), 20.0f)) {
				bullets[i].Kill();
				enemy_.Respawn();
			}
		}

		// 自機と敵
		if (enemy_.CheckHit(player_.GetX(), player_.GetY(), 30.0f)) {
			current_ = SCENE_GAMEOVER;
		}
	}

	else if (current_ == SCENE_GAMEOVER) {
		if (preKeys[DIK_RETURN] == 0 && keys[DIK_RETURN] != 0) {
			current_ = SCENE_TITLE;
		}
	}
}

void Scene::Draw() {

	if (current_ == SCENE_TITLE) {
		Novice::DrawBox(0, 0, 1280, 720, 0, BLACK, kFillModeSolid);
		Novice::ScreenPrintf(500, 300, "shooting_game", WHITE);
		Novice::ScreenPrintf(440, 360, "PRESS ENTER", WHITE);
	}

	else if (current_ == SCENE_PLAY) {
		player_.Draw();
		enemy_.Draw();
	}

	else if (current_ == SCENE_GAMEOVER) {
		Novice::DrawBox(0, 0, 1280, 720, 0, RED, kFillModeSolid);
		Novice::ScreenPrintf(520, 320, "GAME OVER", WHITE);
		Novice::ScreenPrintf(420, 380, "PRESS ENTER", WHITE);
	}
}