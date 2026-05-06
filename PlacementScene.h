#pragma once

#include "Scene.h"

class SceneManager;

class PlacementScene : public Scene
{
private:
    SceneManager* sceneManager;

public:
    PlacementScene(SceneManager* manager);
    ~PlacementScene();

    void Enter(const RECT& rt) override;
    void Exit() override;
    void Update() override;
    void Render(HDC hDC) override;
    void OnMouseDown(int x, int y) override;
};