#include "Renderer.h"

// 이 프로젝트를 빌드할 때 Msimg32.lib 라이브러리도 같이 연결해라
#pragma comment(lib, "Msimg32.lib")

void Renderer::DrawImage(HDC hDC, CImage* image, int x, int y)
{
	//image가 아무 객체도 가르키지 않았을 때
	if (image == nullptr) { return; }
	//image 객체는 있는데 비어있을 때
	if (image->IsNull()) { return; }

	image->Draw(hDC, x, y);
}

void Renderer::DrawImage(HDC hDC, CImage* image, const RECT& dest)
{
	if (image == nullptr)
		return;

	if (image->IsNull())
		return;

	int width = dest.right - dest.left;
	int height = dest.bottom - dest.top;

	image->Draw(hDC, dest.left, dest.top, width, height);
}

void Renderer::DrawImageClip(HDC hDC, CImage* image, const RECT& src, const RECT& dest)
{
	if (image == nullptr)
		return;

	if (image->IsNull())
		return;

	int destW = dest.right - dest.left;
	int destH = dest.bottom - dest.top;

	int srcW = src.right - src.left;
	int srcH = src.bottom - src.top;

	image->Draw(hDC, dest.left, dest.top, destW, destH,
		src.left, src.top, srcW, srcH);


}