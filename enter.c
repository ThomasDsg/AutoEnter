#include <windows.h>
#include <stdio.h>

void press_enter() {
    keybd_event(VK_RETURN, 0, 0, 0);                 // Key down
    Sleep(30);
    keybd_event(VK_RETURN, 0, KEYEVENTF_KEYUP, 0);   // Key up
}

int main() {
    int interval_ms;
    int duration_sec;

    printf("Interval(ms) : ");
    scanf("%d", &interval_ms);

    printf("Duration (seconds) : ");
    scanf("%d", &duration_sec);

    printf("\nESCAPE to quit.\n");

    DWORD start_time = GetTickCount();
    DWORD duration_ms = duration_sec * 1000;

    while (GetTickCount() - start_time < duration_ms) {

        // Vérifie si Échap est pressé
        if (GetAsyncKeyState(VK_ESCAPE) & 0x8000) {
            printf("Stopping.\n");
            break;
        }

        press_enter();
        Sleep(interval_ms);
    }
    printf("Done.\n");
    return 0;
}
