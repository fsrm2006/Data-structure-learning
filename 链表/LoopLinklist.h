#pragma once
struct DLinkNode {
	int val;
	DLinkNode* next;
};
struct LoopLinklist {
	int num;
	DLinkNode* rear;
	DLinkNode header;
};

//1.初始化链表（在栈区创建速度快）、释放链表
int InitLinklist(LoopLinklist* list);
int ReleaseLinklist(LoopLinklist* list);
//2.头插、尾插法、指定位置插入
void HeadInsLinklist(LoopLinklist* list, int val);

void TailInsLinklist(LoopLinklist* list, int val);

int PosInsLinklist(LoopLinklist* list, int pos, int val);
//3.根据值删除第一个相同值的操作
int DelLinklist(LoopLinklist* list, int val);

//4.查看链表
void ShowLinklist(LoopLinklist* list);