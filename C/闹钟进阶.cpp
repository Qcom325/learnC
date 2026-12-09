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

// 初始化闹钟
void initAlarm() {
	alarm.hour = -1;
	alarm.minute = -1;
	alarm.set = false;
}

// 设置闹钟
void setAlarm(int hour, int minute) {
	alarm.hour = hour;
	alarm.minute = minute;
	alarm.set = true;
}

// 检查闹钟是否响
bool checkAlarm(int curHour, int curMinute) {
	if (alarm.set && curHour == alarm.hour && curMinute == alarm.minute) {
		printf("**闹钟响了**\n");
		alarm.set = false;
		return true;
	}
	return false;
}

void gotoxy(int x, int y)	//光标定位函数，需要包含windos.h头文件
{
	COORD coord;
	coord.X = x;
	coord.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}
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
void draw_numb(int x, int shu) { //判断0-9的数据,通过gotoxy显示出来 
	if (shu == 0) {
		gotoxy(x, 6);
		printf("*****");
		gotoxy(x, 7);
		printf("*   *");
		gotoxy(x, 8);
		printf("*   *");
		gotoxy(x, 9);
		printf("*   *");
		gotoxy(x, 10);
		printf("*   *");
		gotoxy(x, 11);
		printf("*   *");
		gotoxy(x, 12);
		printf("*   *");
		gotoxy(x, 13);
		printf("*   *");
		gotoxy(x, 14);
		printf("*****");
	}
	if (shu == 1) {
		gotoxy(x, 6);
		printf("  *  ");
		gotoxy(x, 7);
		printf("  *  ");
		gotoxy(x, 8);
		printf("  *  ");
		gotoxy(x, 9);
		printf("  *  ");
		gotoxy(x, 10);
		printf("  *  ");
		gotoxy(x, 11);
		printf("  *  ");
		gotoxy(x, 12);
		printf("  *  ");
		gotoxy(x, 13);
		printf("  *  ");
		gotoxy(x, 14);
		printf("  *  ");
	}
	
		if (shu == 2) {
		gotoxy(x, 6);
		printf("*****");
		gotoxy(x, 7);
		printf("    *");
		gotoxy(x, 8);
		printf("    *");
		gotoxy(x, 9);
		printf("    *");
		gotoxy(x, 10);
		printf("*****");
		gotoxy(x, 11);
		printf("*    ");
		gotoxy(x, 12);
		printf("*    ");
		gotoxy(x, 13);
		printf("*    ");
		gotoxy(x, 14);
		printf("*****");
	}
	if (shu == 3) {
		gotoxy(x, 6);
		printf("*****");
		gotoxy(x, 7);
		printf("    *");
		gotoxy(x, 8);
		printf("    *");
		gotoxy(x, 9);
		printf("    *");
		gotoxy(x, 10);
		printf("*****");
		gotoxy(x, 11);
		printf("    *");
		gotoxy(x, 12);
		printf("    *");
		gotoxy(x, 13);
		printf("    *");
		gotoxy(x, 14);
		printf("*****");
	}
	if (shu == 4) {
		gotoxy(x, 6);
		printf("*   *");
		gotoxy(x, 7);
		printf("*   *");
		gotoxy(x, 8);
		printf("*   *");
		gotoxy(x, 9);
		printf("*   *");
		gotoxy(x, 10);
		printf("*****");
		gotoxy(x, 11);
		printf("    *");
		gotoxy(x, 12);
		printf("    *");
		gotoxy(x, 13);
		printf("    *");
		gotoxy(x, 14);
		printf("    *");
	}
	if (shu == 5) {
		gotoxy(x, 6);
		printf("*****");
		gotoxy(x, 7);
		printf("*    ");
		gotoxy(x, 8);
		printf("*    ");
		gotoxy(x, 9);
		printf("*    ");
		gotoxy(x, 10);
		printf("*****");
		gotoxy(x, 11);
		printf("    *");
		gotoxy(x, 12);
		printf("    *");
		gotoxy(x, 13);
		printf("    *");
		gotoxy(x, 14);
		printf("*****");
	}
	if (shu == 6) {
		gotoxy(x, 6);
		printf("*****");
		gotoxy(x, 7);
		printf("*    ");
		gotoxy(x, 8);
		printf("*    ");
		gotoxy(x, 9);
		printf("*    ");
		gotoxy(x, 10);
		printf("*****");
		gotoxy(x, 11);
		printf("*   *");
		gotoxy(x, 12);
		printf("*   *");
		gotoxy(x, 13);
		printf("*   *");
		gotoxy(x, 14);
		printf("*****");
	}
	
	if (shu == 7) {
		gotoxy(x, 6);
		printf("*****");
		gotoxy(x, 7);
		printf("    *");
		gotoxy(x, 8);
		printf("    *");
		gotoxy(x, 9);
		printf("    *");
		gotoxy(x, 10);
		printf("    *");
		gotoxy(x, 11);
		printf("    *");
		gotoxy(x, 12);
		printf("    *");
		gotoxy(x, 13);
		printf("    *");
		gotoxy(x, 14);
		printf("    *");
	}
	if (shu == 8) {
		gotoxy(x, 6);
		printf("*****");
		gotoxy(x, 7);
		printf("*   *");
		gotoxy(x, 8);
		printf("*   *");
		gotoxy(x, 9);
		printf("*   *");
		gotoxy(x, 10);
		printf("*****");
		gotoxy(x, 11);
		printf("*   *");
		gotoxy(x, 12);
		printf("*   *");
		gotoxy(x, 13);
		printf("*   *");
		gotoxy(x, 14);
		printf("*****");
	}
	if (shu == 9) {
		gotoxy(x, 6);
		printf("*****");
		gotoxy(x, 7);
		printf("*   *");
		gotoxy(x, 8);
		printf("*   *");
		gotoxy(x, 9);
		printf("*   *");
		gotoxy(x, 10);
		printf("*****");
		gotoxy(x, 11);
		printf("    *");
		gotoxy(x, 12);
		printf("    *");
		gotoxy(x, 13);
		printf("    *");
		gotoxy(x, 14);
		printf("*****");
	}
}
void draws(char wei, int shu) {//这里定义了6个位置 分别是小时的个位十位，分钟的个位十位和秒钟的个位十位 
	int x = 8;
	if (wei == '1') {
		draw_numb(x * 1, shu);	//这里调用了 draw_numb函数吧x*1是横坐标(也表示第几个位置数)，shu是要显示的数据调过去 
	}						//x*1表示第一个位置 
	if (wei == '2') {
		draw_numb(x * 2, shu);
	}
	if (wei == '3') {
		draw_numb(x * 4, shu);
	}
	if (wei == '4') {
		draw_numb(x * 5, shu);
	}
	if (wei == '5') {
		draw_numb(x * 7, shu);
	}
	if (wei == '6') {
		draw_numb(x * 8, shu);
	}
}
int main()
{
	system("color 1b");
	struct tm curtime; 	//结构tm，time.h中定义
	time_t t;         	//时间类型变量t，time.h中定义
	clock_t start;		//结构clock_t，结构变量start，time.h中定义
	initAlarm();        // 初始化闹钟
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

	double th_hour, th_min, th_sec;
	do
	{
		dians();
		t = time(0);							//获取到当前的秒数,参数为0则函数返回值即为结果
		if (localtime_s(&curtime, &t) != 0)			//得到当前系统时间/
		{
			perror("localtime_s");
			return;
		}
		if ((double)curtime.tm_hour <= 12)	//午前的处理/
		{
			gotoxy(5, 3);

			printf("AM ");
			//if((double)curtime->tm_hour<10) draws('1',0);   //十点之前在小时数前加零
			draws('1', ((int)curtime.tm_hour) / 10);
			draws('2', ((int)((double)curtime.tm_hour)) % 10);
		}
		else								//午后的处理
		{
			gotoxy(5, 3);
			printf("PM ");
			//if((double)curtime->tm_hour-12<10) draws('1',0);//输入0 
			draws('1', (int)curtime.tm_hour / 10);
			draws('2', ((int)((double)curtime.tm_hour)) % 10);
		}
		if ((double)curtime.tm_min < 10) draws('3', 0);
		draws('3', (int)curtime.tm_min / 10);
		draws('4', (int)curtime.tm_min % 10);
		if ((double)curtime.tm_sec < 10) draws('5', 0);
		draws('5', (int)curtime.tm_sec / 10);
		draws('6', (int)curtime.tm_sec % 10);
		start = clock();
		while (clock() - start < 500)//等待延时1000ms
		system("cls");
	} while (!_kbhit());				//按任一键退出   

	return 0;
 }
