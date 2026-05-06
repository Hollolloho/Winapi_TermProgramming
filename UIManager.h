#pragma once

#include "UIBase.h"
#include <vector>

class UIManager
{
private:
	std::vector<UIBase*> uiList;

public:
	void AddUI(UIBase* ui);
	void Clear();

	void Update();
	void Render(HDC hDC);

	void OnMouseMove(int x, int y);
	void OnLButtonDown(int x, int y);
	void OnLButtonUp(int x, int y);

};
