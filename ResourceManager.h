#pragma once

#include "Common.h"

class ResourceManager {
private:
	// wstring : 이름, CImage : 이미지의 주소
	// map : 이름을 이용해서 그 이미지의 주소를 알 수 있음.

	std::map<std::wstring, CImage*> imageMap;

public:
	ResourceManager();
	~ResourceManager();

	bool LoadPng(const std::wstring& key, const std::wstring& path);

	CImage* GetImage(const std::wstring& key);

	void LoadAll();
	void Clear();
};