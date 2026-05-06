#pragma once

#include "Common.h"
#include "Scene.h"

class ResourceManager;

class SceneManager
{
private:
    Scene* currentScene = nullptr;
    ResourceManager* resourceManager = nullptr;
    RECT clientRect{};

public:
   
    void Init(const RECT& rt, ResourceManager* resourceManager);
    void ChangeScene(SceneType type);

    void Update();
    void Render(HDC hDC);

    void OnMouseDown(int x, int y);
    void OnMouseUp(int x, int y);
    void OnMouseMove(int x, int y);
    void OnKeyDown(WPARAM wParam);
};