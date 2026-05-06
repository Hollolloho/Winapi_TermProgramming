#include "TitleScene.h"
#include "SceneManager.h"
#include "ResourceManager.h"
#include "Renderer.h"

TitleScene::TitleScene(SceneManager* manager, ResourceManager* resource) 
    : sceneManager(manager), resourceManager(resource)
{
}

TitleScene::~TitleScene()
{
   
}

void TitleScene::Enter(const RECT& clientRect)
{
    backGroundRect = clientRect;

    if (startButton == nullptr)
    {
        titleBackground = resourceManager->GetImage(L"title.bg");
        startButton = new UIButton();
        RECT rt = { 100, 100, 500, 500 };
       //startButton->SetRect(rt);
       //startButton->SetText(L"새 게임");

        uiManager.AddUI(startButton);
    }
}

void TitleScene::Update()
{
}

void TitleScene::Render(HDC hdc)
{
    RECT dest = backGroundRect;
    Renderer::DrawImage(hdc, titleBackground, backGroundRect);
    uiManager.Render(hdc);
}

void TitleScene::OnMouseMove(int x, int y)
{
    uiManager.OnMouseMove(x, y);
}

void TitleScene::OnMouseDown(int x, int y)
{
    uiManager.OnLButtonDown(x, y);
}

void TitleScene::OnMouseUp(int x, int y)
{
    uiManager.OnLButtonUp(x, y);

    if (startButton != nullptr && startButton->ConsumeClick())
    {
        sceneManager->ChangeScene(SceneType::Placement);
    }
}