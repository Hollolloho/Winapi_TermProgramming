#include "SceneManager.h"
#include "ResourceManager.h"
#include "TitleScene.h"
#include "PlacementScene.h"
#include "BattleScene.h"
#include "ResultScene.h"


void SceneManager::Init(const RECT& rt, ResourceManager* resourceManager)
{
    clientRect = rt;
    this->resourceManager = resourceManager;

    ChangeScene(SceneType::Title);
}

void SceneManager::ChangeScene(SceneType type)
{
    if (currentScene)
    {
        currentScene->Exit();
        delete currentScene;
        currentScene = nullptr;
    }

    switch (type)
    {
    case SceneType::Title:
        currentScene = new TitleScene(this, resourceManager);
        break;

    case SceneType::Placement:
        currentScene = new PlacementScene(this);
        break;

    case SceneType::Battle:
        currentScene = new BattleScene(this);
        break;

    case SceneType::Result:
        currentScene = new ResultScene(this);
        break;
    }

    if (currentScene)
    {
        currentScene->Enter(clientRect);
    }
}

void SceneManager::Update()
{
    if (currentScene)
    {
        currentScene->Update();
    }
}

void SceneManager::Render(HDC hDC)
{
    if (currentScene)
    {
        currentScene->Render(hDC);
    }
}

void SceneManager::OnMouseDown(int x, int y)
{
    if (currentScene)
    {
        currentScene->OnMouseDown(x, y);
    }
}

void SceneManager::OnMouseUp(int x, int y)
{
    if (currentScene != nullptr)
       {
           currentScene->OnMouseUp(x, y);
       }
}

void SceneManager::OnMouseMove(int x, int y)
{
    if (currentScene)
    {
        currentScene->OnMouseMove(x, y);
    }
}

void SceneManager::OnKeyDown(WPARAM wParam)
{
    if (currentScene != nullptr)
    {
        currentScene->OnKeyDown(wParam);
    }
}