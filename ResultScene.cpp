#include "ResultScene.h"
#include "SceneManager.h"

ResultScene::ResultScene(SceneManager* manager)
    : sceneManager(manager)
{
}

void ResultScene::Enter(const RECT& rt)
{
}
void ResultScene::Exit()
{
}
void ResultScene::Update()
{
}

void ResultScene::Render(HDC hdc)
{
    TextOut(hdc, 100, 100, L"Result Scene", lstrlen(L"Result Scene"));
    TextOut(hdc, 100, 150, L"Click to Title Scene", lstrlen(L"Click to Title Scene"));
}

void ResultScene::OnMouseDown(int x, int y)
{
    sceneManager->ChangeScene(SceneType::Title);
}