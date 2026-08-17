#pragma once
#ifndef LinkList_h
#define LinkList_h
typedef int Element;
typedef struct DLinkNode {
	Element val;
	DLinkNode* next;
};

typedef struct LinkList {
	DLinkNode Head;
	int num;
};

//1、创建，释放链表
LinkList* CreateLinkList();
void ReleaseLinkList(LinkList* list);

//2、插入法（头插，特定位置插入）
int HeadInsLinkList(LinkList* list,Element val);
int InsLinkList(LinkList* list, int pos, Element val);//pos从0开始

//3、展示链表所有元素
void ShowLinkList(LinkList* list);

//4、删除链表中某个值
int DeleteLinkListVal(LinkList* list, Element val);
#endif