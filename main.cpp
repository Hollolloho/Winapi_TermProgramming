#include <windows.h>
#include "Application.h"


using namespace std;

// ===============================
// 전역 변수
// ===============================
HINSTANCE g_hInst;
LPCTSTR lpszClass = L"TermProject";
LPCTSTR lpszWindowName = L"Library of Ruina";
Application g_app;

// ===============================
// 함수 선언
// ===============================
LRESULT CALLBACK WndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);

// 임시 디버그용 (F1 눌렀을 때 마우스의 위치 및 캐릭터의 위치 표시됨)
void DrawDebugRect(HDC hDC, const RECT& rt)
{
    HPEN redPen = CreatePen(PS_SOLID, 2, RGB(255, 0, 0));
    HBRUSH nullBrush = (HBRUSH)GetStockObject(NULL_BRUSH);

    HPEN oldPen = (HPEN)SelectObject(hDC, redPen);
    HBRUSH oldBrush = (HBRUSH)SelectObject(hDC, nullBrush);

    Rectangle(hDC, rt.left, rt.top, rt.right, rt.bottom);

    SelectObject(hDC, oldBrush);
    SelectObject(hDC, oldPen);

    DeleteObject(redPen);
}


// ===============================
// 윈도우 프로시저
// ===============================
LRESULT CALLBACK WndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
    HDC hDC;
    PAINTSTRUCT ps;

    static bool debugMode = false;

    switch (msg)
    {
    case WM_CREATE:
    {
        g_app.Init(hWnd);
        SetTimer(hWnd, 1, 16, NULL);
        break;
    }
    case WM_TIMER:
    {
        g_app.Update();
        InvalidateRect(hWnd, NULL, FALSE);
        break;
    }
    case WM_LBUTTONDOWN:
    {
        int x = LOWORD(lParam);
        int y = HIWORD(lParam);
        g_app.OnMouseDown(x, y);
        InvalidateRect(hWnd, NULL, FALSE);
        return 0;
    }
    case WM_LBUTTONUP:
    {
        int x = LOWORD(lParam);
        int y = HIWORD(lParam);
        g_app.OnMouseUp(x, y);
        InvalidateRect(hWnd, NULL, FALSE);
        return 0;
    }
    case WM_MOUSEMOVE:
    {
        int x = LOWORD(lParam);
        int y = HIWORD(lParam);
        g_app.OnMouseMove(x, y);
        InvalidateRect(hWnd, NULL, FALSE);
        return 0;
    }
    case WM_PAINT:
    {
        hDC = BeginPaint(hWnd, &ps);
        RECT rt;
        GetClientRect(hWnd, &rt);

        // ===============================
        // 더블 버퍼링 시작
        // ===============================
        HDC hMemDC = CreateCompatibleDC(hDC);
        HBITMAP hBitmap = CreateCompatibleBitmap(hDC, rt.right - rt.left, rt.bottom - rt.top);
        HBITMAP hOldBitmap = (HBITMAP)SelectObject(hMemDC, hBitmap);
        // 배경 칠하기
        HBRUSH bgBrush = CreateSolidBrush(RGB(255, 255, 255));
        FillRect(hMemDC, &rt, bgBrush);

        g_app.Render(hMemDC);

        DeleteObject(bgBrush);

        // 메모리 DC 내용을 실제 화면에 복사
        BitBlt(
            hDC,
            0, 0,
            rt.right - rt.left,
            rt.bottom - rt.top,
            hMemDC,
            0, 0,
            SRCCOPY
        );

        // 더블 버퍼링 정리
        SelectObject(hMemDC, hOldBitmap);
        DeleteObject(hBitmap);
        DeleteDC(hMemDC);

        EndPaint(hWnd, &ps);
        break;
    }
    case WM_DESTROY:
    {
        KillTimer(hWnd, 1);
        PostQuitMessage(0);
        break;
    }

    default:
        return DefWindowProc(hWnd, msg, wParam, lParam);
    }

    return 0;
}


// ===============================
// WinMain
// ===============================
int WINAPI WinMain(
    HINSTANCE hInstance,
    HINSTANCE hPrevInstance,
    LPSTR lpszCmdParam,
    int nCmdShow
)
{
    HWND hWnd;
    MSG Message;
    WNDCLASSEX WndClass = {};

    g_hInst = hInstance;

    WndClass.cbSize = sizeof(WndClass);
    WndClass.style = CS_HREDRAW | CS_VREDRAW;
    WndClass.lpfnWndProc = WndProc;
    WndClass.cbClsExtra = 0;
    WndClass.cbWndExtra = 0;
    WndClass.hInstance = hInstance;
    WndClass.hIcon = LoadIcon(NULL, IDI_APPLICATION);
    WndClass.hCursor = LoadCursor(NULL, IDC_ARROW);
    WndClass.hbrBackground = (HBRUSH)GetStockObject(WHITE_BRUSH);
    WndClass.lpszClassName = lpszClass;

    RegisterClassEx(&WndClass);

    hWnd = CreateWindow(
        lpszClass,
        lpszWindowName,
        WS_OVERLAPPEDWINDOW,
        100, 100,
        1920, 1080,
        NULL,
        NULL,
        hInstance,
        NULL
    );

    ShowWindow(hWnd, nCmdShow);
    UpdateWindow(hWnd);

    while (GetMessage(&Message, 0, 0, 0))
    {
        TranslateMessage(&Message);
        DispatchMessage(&Message);
    }

    return (int)Message.wParam;
}