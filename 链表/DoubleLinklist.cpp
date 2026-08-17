#include"DoubleLinklist.h"
#include<iostream>
using namespace std;

DoubleLinklist* CreateDLinklist() {
	DoubleLinklist* list = new DoubleLinklist;
	if (list == NULL)	//在C++中，new失败会抛出异常，不会返回NULL
	{
		return NULL;
		cout << "Create LinkList Fail!" << endl;
	}
	list->num = 0;
	list->header.prev = &list->header;
	list->header.next = &list->header;
	return list;
}

void ReleaseDLinklist(DoubleLinklist* list) {
	if (list) {
		DLinkNode* p = list->header.next;
		while (p != &list->header) {
			DLinkNode* temp = p;
			p = p->next;
			delete temp;
			list->num--;
		}
		cout << "After release,the list has " << list->num << " elements." << endl;
		delete list;
	}
}
//双向链表统一插入方式
//这里头前后顺序不能反!!!
static void InsOpt(DLinkNode* newnode,DLinkNode* prev, DLinkNode* next) {
	newnode->next = next;
	newnode->prev = prev;
	next->prev = newnode;
	prev->next = newnode;
}
void HeadInsDLinklist(DoubleLinklist* list, int val){
	if (list){
		DLinkNode* newnode = new DLinkNode;
		newnode->val = val;
		InsOpt(newnode, &list->header, list->header.next);
		list->num++;
	}
}

void TailInsDLinklist(DoubleLinklist* list, int val){
	if (list)
	{
		DLinkNode* newnode = new DLinkNode;
		newnode->val = val;
		InsOpt(newnode, list->header.prev, &list->header);//这里头尾顺序不能反
		list->num++;
	}
}

int PosInsDLinklist(DoubleLinklist* list, int pos, int val){
	if (list)
	{
		if (pos<0 || pos>list->num) {
			cout << "Pos is invalid!" << endl;
			return -1;
		}
		DLinkNode* newnode = new DLinkNode;
		newnode->val = val;
		DLinkNode* p = &list->header;
		int cnt = 0;
		while (cnt < pos) {
			p = p->next;
			cnt++;
		}
		InsOpt(newnode, p, p->next);
		list->num++;
		return 0;
	}
}

//双向链表统一删除方式
//这里头前后顺序不能反!!!
static void DelOpt(DLinkNode* prev, DLinkNode* next) {
	prev->next = next;
	next->prev = prev;
}

int DelValDLinklist(DoubleLinklist* list, int val){
	if (list)
	{
		DLinkNode* p = list->header.next;
		int delcnt = 0;
		while (p != &list->header) {
			if (p->val == val) {
				DLinkNode* temp = p;
				DelOpt(temp->prev, temp->next);
				p = p->next;
				delete temp;
				list->num--;
				delcnt++;
			}
			else {
				p = p->next;
			}
		}
		cout << "Del " << delcnt << " elements totally." << endl;
	}
	return 0;
}

void ShowDLinklist(DoubleLinklist* list){
	if (list)
	{
		DLinkNode* p = list->header.next;
		while (p != &list->header) {
			cout << p->val << ' ';
			p = p->next;
		}
		cout << endl;
	}
}
