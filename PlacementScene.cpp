#include "PlacementScene.h"
#include "SceneManager.h"

PlacementScene::PlacementScene(SceneManager* manager)
    : sceneManager(manager)
{
}

PlacementScene::~PlacementScene()
{
}

void PlacementScene::Enter(const RECT& rt)
{
}

void PlacementScene::Exit()
{
}

void PlacementScene::Update()
{
}

void PlacementScene::Render(HDC hDC)
{
    TextOut(hDC, 100, 100, L"Placement Scene", lstrlen(L"Placement Scene"));
    TextOut(hDC, 100, 150, L"Click to Battle Scene", lstrlen(L"Click to Battle Scene"));
}

void PlacementScene::OnMouseDown(int x, int y)
{
    sceneManager->ChangeScene(SceneType::Battle);
}