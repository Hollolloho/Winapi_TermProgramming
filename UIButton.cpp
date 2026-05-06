#include "UIButton.h"

UIButton::UIButton()
{
	state = ButtonState::Normal;
}

void UIButton::SetText(const std::wstring& text)
{
	this->text = text;
}

const std::wstring& UIButton::GetText() const
{
	return text;
}

void UIButton::Render(HDC hDC)
{
	if (!visible)
		return;

	COLORREF color = RGB(200, 200, 200);

	if (!enabled)
	{
		color = RGB(120, 120, 120);
	}
	else
	{
		switch (state)
		{
		case ButtonState::Normal:
			color = RGB(200, 200, 200);
			break;

		case ButtonState::Hover:
			color = RGB(220, 220, 220);
			break;

		case ButtonState::Pressed:
			color = RGB(160, 160, 160);
			break;

		case ButtonState::Disabled:
			color = RGB(120, 120, 120);
			break;
		}
	}

	HBRUSH brush = CreateSolidBrush(color);
	HBRUSH oldBrush = (HBRUSH)SelectObject(hDC, brush);

	Rectangle(hDC, rect.left, rect.top, rect.right, rect.bottom);

	SelectObject(hDC, oldBrush);
	DeleteObject(brush);

	DrawText(
		hDC,
		text.c_str(),
		-1,
		&rect,
		DT_CENTER | DT_VCENTER | DT_SINGLELINE
	);
}

void UIButton::OnMouseMove(int x, int y)
{
	if (!enabled)
	{
		state = ButtonState::Disabled;
		return;
	}

	if (IsInside(x, y))
	{
		state = ButtonState::Hover;
	}
	else
	{
		state = ButtonState::Normal;
	}
}

void UIButton::OnLButtonDown(int x, int y)
{
	if (!enabled)
		return;

	if (IsInside(x, y))
	{
		pressed = true;
		state = ButtonState::Pressed;
	}
}

void UIButton::OnLButtonUp(int x, int y)
{
	if (!enabled)
		return;

	if (pressed && IsInside(x, y))
	{
		clicked = true;
		state = ButtonState::Hover;
	}
	else
	{
		state = ButtonState::Normal;
	}
	pressed = false;
}

bool UIButton::ConsumeClick()
{
	if (clicked)
	{
		clicked = false;
		return true;
	}
	return false;
}