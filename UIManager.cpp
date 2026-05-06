#include "UIManager.h"

void UIManager::AddUI(UIBase* ui)
{
	if (ui == nullptr)
	{
		return;
	}
	uiList.push_back(ui);
}

void UIManager::Clear()
{
	for (UIBase* ui : uiList) {
		delete ui;
	}
	uiList.clear();
}

void UIManager::Update()
{
	for (UIBase* ui : uiList) {
		if (ui == nullptr) continue;

		ui->Update();
	}
}

void UIManager::Render(HDC hDC)
{
	for (UIBase* ui : uiList) {

		if (ui == nullptr) continue;

		ui->Render(hDC);
	}
}

void UIManager::OnMouseMove(int x, int y)
{
	for (UIBase* ui : uiList) {
		if (ui == nullptr) continue;

		ui->OnMouseMove(x, y);
	}
}

void UIManager::OnLButtonDown(int x, int y)
{
	for (UIBase* ui : uiList) {
		if (ui == nullptr) continue;
		
		ui->OnLButtonDown(x, y);
	}
}

void UIManager::OnLButtonUp(int x, int y)
{
	for (UIBase* ui : uiList) {
		if (ui == nullptr) continue;
		
		ui->OnLButtonUp(x, y);
	}
}