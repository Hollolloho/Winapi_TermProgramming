#pragma once

#include <windows.h>
#include <string>
#include <vector>
#include <atlimage.h>
#include <map>

enum class SceneType	// 현재 장면
{
	Title,
	Placement,
	Battle,
	Result
};

enum class Team	// 팀 구분
{
	Ally,
	Enemy
};

struct Vec2 // 2차원 좌표 값
{
	int x;
	int y;
};