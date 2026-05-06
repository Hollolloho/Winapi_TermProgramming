#pragma once

#include <windows.h>

class UIBase
{
protected:
	RECT rect;
	bool visible = true;
	bool enabled = true;
	bool hovered = false;
public:
	virtual ~UIBase() {};

	virtual void Update();
	virtual void Render(HDC hDC);

	virtual void OnMouseMove(int x, int y);
	virtual void OnLButtonDown(int x, int y);
	virtual void OnLButtonUp(int x, int y);

	bool IsInside(int x, int y) const;
	
	void SetRect(const RECT& rt);
	RECT GetRect() const;

	void SetVisible(bool value);
	bool IsVisible() const;

	void SetEnabled(bool value);
	bool IsEnabled() const;

};