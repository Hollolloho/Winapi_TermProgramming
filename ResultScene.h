// 결과 장면

#pragma once
#include "Scene.h"

class SceneManager;

class ResultScene : public Scene
{
private:
    SceneManager* sceneManager;

public:
    ResultScene(SceneManager* manager);

    void Enter(const RECT& rt) override;
    void Exit() override;
    void Update() override;
    void Render(HDC hdc) override;
    void OnMouseDown(int x, int y) override;
};