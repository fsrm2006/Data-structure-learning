#pragma once

struct DLinkNode {
	int val;
	DLinkNode* next;
	DLinkNode* prev;
};

struct DoubleLinklist {
	int num;
	DLinkNode header;
};

//1.创建、释放操作

DoubleLinklist* CreateDLinklist();

void ReleaseDLinklist(DoubleLinklist* list);

//2.头插，尾插，任意位置插入

void HeadInsDLinklist(DoubleLinklist* list,int val);

void TailInsDLinklist(DoubleLinklist* list,int val);

int PosInsDLinklist(DoubleLinklist* list, int pos,int val);

//3.删除链表中所有指定值

int DelValDLinklist(DoubleLinklist* list, int val);

//4.查看链表

void ShowDLinklist(DoubleLinklist* list);