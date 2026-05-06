#include "BattleScene.h"
#include "SceneManager.h"
#include "Renderer.h"

BattleScene::BattleScene(SceneManager* manager)
    : sceneManager(manager)
{
}

void BattleScene::Enter(const RECT& rt)
{
}
void BattleScene::Exit()
{
}
void BattleScene::Update()
{
}

void BattleScene::Render(HDC hdc)
{
    TextOut(hdc, 100, 100, L"Battle Scene", lstrlen(L"Battle Scene"));
    TextOut(hdc, 100, 150, L"Click to Result Scene", lstrlen(L"Click to Result Scene"));
}

void BattleScene::OnMouseDown(int x, int y)
{
    sceneManager->ChangeScene(SceneType::Result);
}