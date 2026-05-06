#pragma once

#include "Scene.h"
#include "UIManager.h"
#include "UIButton.h"

class SceneManager;
class ResourceManager;

class TitleScene : public Scene
{
private:
	SceneManager* sceneManager = nullptr;
	UIButton* startButton = nullptr;
	ResourceManager* resourceManager = nullptr;
	CImage* titleBackground = nullptr;
	UIManager uiManager;
	RECT backGroundRect;
	
public:
	TitleScene(SceneManager* manager, ResourceManager* resource);
	~TitleScene() override;

	void Enter(const RECT& clientRect) override;
	void Update() override;
	void Render(HDC hDC) override;

	void OnMouseMove(int x, int y) override;
	void OnMouseDown(int x, int y) override;
	void OnMouseUp(int x, int y) override;
};
