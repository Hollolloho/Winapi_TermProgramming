#include "ResourceManager.h"

ResourceManager::ResourceManager()
{

}

ResourceManager::~ResourceManager()
{
	ResourceManager::Clear();
}

bool ResourceManager::LoadPng(const std::wstring& key, const std::wstring& path)
{
	// 빈 CImage 객체를 힙 메모리에 만든다.
	// 함수가 끝나도 사라지지 않게 new로 만든다.
	CImage* image = new CImage();

	// path = 경로
	// 경로에 있는 파일을 로드해서 가져옴
	// 이때 c_str()을 쓰는 이유는 형식이 wstring이기 때문에
	HRESULT hr = image->Load(path.c_str());

	// Load 검사
	// 실패했으면 이미지를 지우고 false 반환
	if (FAILED(hr))
	{
		delete image;
		return false;
	}
	

	imageMap[key] = image;
	return true;
}

CImage* ResourceManager::GetImage(const std::wstring& key)
{
	// key와 같은 이름표를 찾고 그 위치를 iter에 저장하라
	// auto : imageMap.find(key)의 결과 타입을 컴파일러가 정해라
	auto iter = imageMap.find(key);

	// end는 끝이 아닌 못찾았다를 의미하는 위치
	// 찾지 못했으니 nullptr을 반환한다.
	if (iter == imageMap.end())
	{
		return nullptr;
	}

	// iter에는 first(지정한 이름), second(그 이름의 주소) 가 있다
	// 필요한건 주소이니 iter->second를 반환한다.
	return iter->second;
}

void ResourceManager::LoadAll()
{
	// 앞에는 key, 뒤에는 로컬에서 가져올 주소
	LoadPng(L"title.bg", L"test\\TitleBackground.png");
}

void ResourceManager::Clear()
{
	// auto& pair : imageMap
	// imageMap에 있는 이미지들을 하나씩 꺼내서 반복한다.
	for (auto& pair : imageMap)
	{
		// pair에는first와 second가 있음
		// first에는 지정한 이름이, second에는 CImage* 형태의 주소값이 들어있다.
		if (pair.second != nullptr)
		{
			//Destroy() -> CImage안에 들어있는 이미지 리소스를 해제하는 코드
			//내부에 있는 이미지 핸들, 비트맵 리소스 등 내부 이미지 정리하는 코드임
			pair.second->Destroy();

			// new로 만든 객체 삭제
			delete pair.second;
		}
	}

	//map 안에 있는 모든 목록을 지움
	imageMap.clear();
}
