#include<iostream>
#include"DoubleLinklist.h"
//void LinkListtest() {
//	LinkList* LinkList1 = CreateLinkList();
//	for (int i = 1; i < 6; i++)
//	{
//		HeadInsLinkList(LinkList1, i);
//	}
//	ShowLinkList(LinkList1);
//	InsLinkList(LinkList1, 0, 100);
//	ShowLinkList(LinkList1);
//	InsLinkList(LinkList1, 6, 101);
//	ShowLinkList(LinkList1);
//	DeleteLinkListVal(LinkList1, 100);
//	ShowLinkList(LinkList1);
//	DeleteLinkListVal(LinkList1, 200);
//
//	ReleaseLinkList(LinkList1);
//}
//void LoopLinkListtest() {
//	LoopLinklist list1,list2;
//	InitLinklist(&list1);
//	InitLinklist(&list2);
//
//	for (int i = 0; i < 6; i++)
//	{
//		HeadInsLinklist(&list1, 100 + i);
//		TailInsLinklist(&list2, 100 + i);
//	}
//
//	ShowLinklist(&list1);
//	ShowLinklist(&list2);
//
//	PosInsLinklist(&list1, 1, 200);
//	ShowLinklist(&list1);
//
//	DelLinklist(&list1, 200);
//	ShowLinklist(&list1);
//	DelLinklist(&list1, 200);
//
//	ReleaseLinklist(&list1);
//	ReleaseLinklist(&list2);
//}
void DoubleLinklist_test() {
	DoubleLinklist* list1 = CreateDLinklist();
	for (int i = 0; i < 6; i++)
	{
		TailInsDLinklist(list1, i + 100);
	}
	ShowDLinklist(list1);
	PosInsDLinklist(list1, 1, 300);
	ShowDLinklist(list1);
	DelValDLinklist(list1, 300);
	DelValDLinklist(list1, 1);
	ShowDLinklist(list1);
	ReleaseDLinklist(list1);
}
int main() {
	DoubleLinklist_test();
}