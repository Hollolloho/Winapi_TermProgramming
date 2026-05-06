#pragma once

#include <windows.h>
#include "SceneManager.h"
#include "ResourceManager.h"

class Game
{
private: 
	SceneManager sceneManager;
	// 게임 전체에서 쓰는 이미지 창고이기 때문
	ResourceManager resourceManager;

	HWND hWnd = nullptr;
	RECT clientRect;
public:
	void Init(HWND hWnd);

	void Update();
	void Render(HDC hDC);

	void OnMouseDown(int x, int y);
	void OnMouseUp(int x, int y);
	void OnMouseMove(int x, int y);
	void OnKeyDown(WPARAM key);
};

