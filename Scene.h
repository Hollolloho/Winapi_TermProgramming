#pragma once

#include <windows.h>
#include <atlimage.h>

/*TitleScene
	타이틀 화면 그리기
	시작 버튼 그리기
	시작 버튼 클릭 시 PlacementScene으로 전환
*/

/*BattleScene
	BattleManager Update 호출
	전투 화면 Render
	유닛 정보 UI Render
	타겟 화살표 Render
*/

//PlacementScene

//ResultScene


class Scene
{
public:
	virtual ~Scene() {}

	virtual void Enter(const RECT& rt) {}
	virtual void Exit() {}

	virtual void Update() = 0;
	virtual void Render(HDC hDC) = 0;

	virtual void OnMouseDown(int x, int y) {}
	virtual void OnMouseUp(int x, int y) {}
	virtual void OnMouseMove(int x, int y) {}
	virtual void OnKeyDown(WPARAM key) {}
};