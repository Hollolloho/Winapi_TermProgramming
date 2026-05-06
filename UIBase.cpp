#include "UIBase.h"

void UIBase::Update()
{
}

void UIBase::Render(HDC hDC)
{
}

// 마우스가 올라갔는지 아닌지 검사
void UIBase::OnMouseMove(int x, int y)
{
	hovered = IsInside(x, y);
}

void UIBase::OnLButtonDown(int x, int y)
{
}

void UIBase::OnLButtonUp(int x, int y)
{
}

// 마우스가 UI 안에 있는지 검사
bool UIBase::IsInside(int x, int y) const
{
	return x >= rect.left &&
		x <= rect.right &&
		y >= rect.top &&
		y <= rect.bottom;
}

void UIBase::SetRect(const RECT& rt)
{
	rect = rt;
}

RECT UIBase::GetRect() const
{
	return rect;
}

void UIBase::SetVisible(bool value)
{
	visible = value;
}

bool UIBase::IsVisible() const
{
	return visible;
}

void UIBase::SetEnabled(bool value)
{
	enabled = value;
}

bool UIBase::IsEnabled() const
{
	return enabled;
}

