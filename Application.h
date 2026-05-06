#pragma once

#include <windows.h>
#include "Game.h"

class Application
{
private:
	Game game;
	HWND hWnd;
public:
	void Init(HWND hWnd);
	void Update();
	void Render(HDC hDC);
	
	void OnMouseDown(int x, int y);
	void OnMouseMove(int x, int y);
	void OnMouseUp(int x, int y);
	void OnKeyDown(WPARAM key);

};