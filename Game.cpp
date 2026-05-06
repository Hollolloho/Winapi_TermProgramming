#include "Game.h"

void Game::Init(HWND hWnd)
{
    this->hWnd = hWnd;
    GetClientRect(hWnd, &clientRect);
    resourceManager.LoadAll();
    sceneManager.Init(clientRect, &resourceManager);

}

void Game::Update()
{
    sceneManager.Update();
}

void Game::Render(HDC hdc)
{
    sceneManager.Render(hdc);
}

void Game::OnMouseDown(int x, int y)
{
    sceneManager.OnMouseDown(x, y);
}

void Game::OnMouseUp(int x, int y)
{
    sceneManager.OnMouseUp(x, y);
}

void Game::OnMouseMove(int x, int y)
{
    sceneManager.OnMouseMove(x, y);
}

void Game::OnKeyDown(WPARAM key)
{
    sceneManager.OnKeyDown(key);
}