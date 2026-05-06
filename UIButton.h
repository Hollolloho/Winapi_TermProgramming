#pragma once

#include "UIBase.h"
#include "UICommon.h"
#include <string>

class UIButton : public UIBase
{
private:
    std::wstring text;
    ButtonState state = ButtonState::Normal;

    bool pressed = false;
    bool clicked = false;

public:
    UIButton();

    void SetText(const std::wstring& text);
    const std::wstring& GetText() const;

    bool ConsumeClick();

    void Render(HDC hDC) override;
    void OnMouseMove(int x, int y) override;
    void OnLButtonDown(int x, int y) override;
    void OnLButtonUp(int x, int y) override;
};