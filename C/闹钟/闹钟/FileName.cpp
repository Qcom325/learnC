#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <stdbool.h>
#include <conio.h>
#include <windows.h>

// 定义闹钟结构体
typedef struct {
    int hour;
    int minute;
    bool set;
} Alarm;

Alarm alarm;  // 全局闹钟变量

// 保存闹钟数据到文件
void saveAlarmToFile() {
    FILE* file;
    errno_t err = fopen_s(&file, "alarm.txt", "w");
    if (err == 0) {
        fprintf(file, "%d %d %d", alarm.hour, alarm.minute, alarm.set);
        fclose(file);
    }
}

// 从文件中加载闹钟数据
void loadAlarmFromFile() {
    FILE* file;
    errno_t err = fopen_s(&file, "alarm.txt", "r");
    if (err == 0) {
        int isSet;
        fscanf_s(file, "%d %d %d", &alarm.hour, &alarm.minute, &isSet);
        alarm.set = (bool)isSet;
        fclose(file);
    }
}

// 初始化闹钟
void initAlarm() {
    loadAlarmFromFile();  // 加载之前保存的闹钟数据
    if (!alarm.set) {
        alarm.hour = -1;
        alarm.minute = -1;
    }
}

// 设置闹钟
void setAlarm(int hour, int minute) {
    alarm.hour = hour;
    alarm.minute = minute;
    alarm.set = true;
    saveAlarmToFile();  // 保存设置的闹钟数据
}

// 检查闹钟是否响
bool checkAlarm(int curHour, int curMinute) {
    if (alarm.set && curHour == alarm.hour && curMinute == alarm.minute) {
        alarm.set = false;
        saveAlarmToFile();  // 闹钟响后更新保存的状态
        printf("闹钟响了\a");
        return true;
    }
    return false;
}

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

// 绘制数字
void draw_numb(int x, int shu) {
    const char* digits[10][9] = {
        {"*****", "*   *", "*   *", "*   *", "*   *", "*   *", "*   *", "*   *", "*****"},
        {"  *  ", "  *  ", "  *  ", "  *  ", "  *  ", "  *  ", "  *  ", "  *  ", "  *  "},
        {"*****", "    *", "    *", "    *", "*****", "*    ", "*    ", "*    ", "*****"},
        {"*****", "    *", "    *", "    *", "*****", "    *", "    *", "    *", "*****"},
        {"*   *", "*   *", "*   *", "*   *", "*****", "    *", "    *", "    *", "    *"},
        {"*****", "*    ", "*    ", "*    ", "*****", "    *", "    *", "    *", "*****"},
        {"*****", "*    ", "*    ", "*    ", "*****", "*   *", "*   *", "*   *", "*****"},
        {"*****", "    *", "    *", "    *", "    *", "    *", "    *", "    *", "    *"},
        {"*****", "*   *", "*   *", "*   *", "*****", "*   *", "*   *", "*   *", "*****"},
        {"*****", "*   *", "*   *", "*   *", "*****", "    *", "    *", "    *", "*****"}
    };
    for (int i = 0; i < 9; i++) {
        gotoxy(x, 6 + i);
        printf("%s", digits[shu][i]);
    }
}

// 绘制冒号
void dians() {
    int x = 8;
    gotoxy(x * 3, 8);
    printf(" **");
    gotoxy(x * 3, 9);
    printf(" **");
    gotoxy(x * 3, 11);
    printf(" **");
    gotoxy(x * 3, 12);
    printf(" **");

    gotoxy(x * 6, 8);
    printf(" **");
    gotoxy(x * 6, 9);
    printf(" **");
    gotoxy(x * 6, 11);
    printf(" **");
    gotoxy(x * 6, 12);
    printf(" **");
}

// 绘制指定位置的数字
void draws(char wei, int shu) {
    int x = 8;
    switch (wei) {
    case '1':
        draw_numb(x * 1, shu);
        break;
    case '2':
        draw_numb(x * 2, shu);
        break;
    case '3':
        draw_numb(x * 4, shu);
        break;
    case '4':
        draw_numb(x * 5, shu);
        break;
    case '5':
        draw_numb(x * 7, shu);
        break;
    case '6':
        draw_numb(x * 8, shu);
        break;
    }
}

// 显示时间
void displayTime(struct tm curtime) {
    dians();
    if ((double)curtime.tm_hour <= 12) {
        gotoxy(5, 3);
        printf("AM ");
    }
    else {
        gotoxy(5, 3);
        printf("PM ");
    }
    draws('1', curtime.tm_hour / 10);
    draws('2', curtime.tm_hour % 10);
    if (curtime.tm_min < 10) draws('3', 0);
    draws('3', curtime.tm_min / 10);
    draws('4', curtime.tm_min % 10);
    if (curtime.tm_sec < 10) draws('5', 0);
    draws('5', curtime.tm_sec / 10);
    draws('6', curtime.tm_sec % 10);
}

int main() {
    system("color 1b");
    struct tm curtime;
    time_t t;
    initAlarm();  // 初始化闹钟，加载之前保存的数据
    int choice;

    printf("是否设置闹钟？（1. 是  2. 否）: ");
    scanf_s("%d", &choice);

    if (choice == 1) {
        int hour, minute;
        printf("输入闹钟小时（0 - 23）: ");
        scanf_s("%d", &hour);
        printf("输入闹钟分钟（0 - 59）: ");
        scanf_s("%d", &minute);
        setAlarm(hour, minute);
    }

    do {
        system("cls");  // 清屏
        t = time(0);
        if (localtime_s(&curtime, &t) != 0) {
            perror("localtime_s");
            return 0;
        }
        displayTime(curtime);
        checkAlarm(curtime.tm_hour, curtime.tm_min);
        Sleep(1000);  // 延时1秒
    } while (!_kbhit());  // 按任一键退出

    return 0;
}