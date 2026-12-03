
#include <windows.h>

LPCSTR NazwaKlasy = "Klasa Okna";

LRESULT CALLBACK obsluga(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);

HWND dodatek, przycisk;

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance,
                   LPSTR lpCmdLine, int nCmdShow)
{
    WNDCLASSEX ko;
    ko.cbSize = sizeof(WNDCLASSEX);
    ko.style = 0;
    ko.lpfnWndProc = obsluga;
    ko.cbClsExtra = 0;
    ko.cbWndExtra = 0;
    ko.hInstance = hInstance;
    ko.hIcon = LoadIcon(NULL, IDI_APPLICATION);
    ko.hCursor = LoadCursor(NULL, IDC_ARROW);
    ko.hbrBackground = (HBRUSH)(COLOR_WINDOW + 1);
    ko.lpszMenuName = NULL;
    ko.lpszClassName = NazwaKlasy;
    ko.hIconSm = LoadIcon(NULL, IDI_APPLICATION);

    if (!RegisterClassEx(&ko))
    {
        MessageBox(NULL, "Cos sie skopalo!", "Blad",
                   MB_OK | MB_ICONERROR);
        return 0;
    }

    dodatek = CreateWindowEx(
        0,
        NazwaKlasy,
        "Moje pierwsze okno",
        WS_OVERLAPPEDWINDOW,
        CW_USEDEFAULT, CW_USEDEFAULT,
        500, 300,
        NULL, NULL,
        hInstance, NULL
    );

    if (dodatek == NULL)
    {
        MessageBox(NULL, "Nie udalo sie utworzyc okna!",
                   "Blad", MB_OK | MB_ICONERROR);
        return 0;
    }

    ShowWindow(dodatek, nCmdShow);
    UpdateWindow(dodatek);

    MSG Komunikat;

    while (GetMessage(&Komunikat, NULL, 0, 0) > 0)
    {
        TranslateMessage(&Komunikat);
        DispatchMessage(&Komunikat);
    }

    return (int)Komunikat.wParam;
}

LRESULT CALLBACK obsluga(HWND hwnd, UINT msg,
                         WPARAM wParam, LPARAM lParam)
{
    switch (msg)
    {
        case WM_CREATE:
            przycisk = CreateWindow(
                "BUTTON",
                "Kliknij mnie",
                WS_VISIBLE | WS_CHILD | BS_PUSHBUTTON,
                150, 100, 150, 40,
                hwnd,
                (HMENU)1,
                GetModuleHandle(NULL),
                NULL
            );
            break;

        case WM_COMMAND:
            if (LOWORD(wParam) == 1)
            {
                MessageBox(hwnd, "Kliknieto przycisk!",
                           "Informacja", MB_OK);
            }
            break;

        case WM_DESTROY:
            PostQuitMessage(0);
            return 0;
    }

    return DefWindowProc(hwnd, msg, wParam, lParam);
}
