#pragma once
#include "Player.h"
#include "Enemy.h"

enum SceneState {
	SCENE_TITLE,
	SCENE_PLAY,
	SCENE_GAMEOVER
};

class Scene {
private:
	SceneState current_;
	Player player_;
	Enemy enemy_;

public:
	Scene();
	void Update(char* keys, char* preKeys);
	void Draw();
};