#include<iostream>
#include"LoopLinkList.h"
using namespace std;

int InitLinklist(LoopLinklist* list) {
	if (list) {
		list->rear = list->header.next = &list->header;
		list->num = 0;
	}
	else {
		return -1;
	}
	return 0;
}

int ReleaseLinklist(LoopLinklist* list){
	if (list) {
		DLinkNode* p = list->header.next;
		while (p!= &list->header) {
			DLinkNode* temp = p;
			p = p->next;
			delete temp;
			list->num--;
		}
		cout << "After release, the linklist has " << list->num << " element!" << endl;
		return 0;
	}
	else {
		return -1;
	}
}

void HeadInsLinklist(LoopLinklist* list, int val){
	DLinkNode* newnode = new DLinkNode;
	newnode->next = list->header.next;
	newnode->val = val;
	list->header.next = newnode;
	list->num++;
	if (list->rear == &list->header) {
		list->rear = newnode;
	}
}

void TailInsLinklist(LoopLinklist* list, int val){
	DLinkNode* newnode = new DLinkNode;
	newnode->next = list->rear->next;
	newnode->val = val;
	list->num++;
	list->rear->next = newnode;
	list->rear = newnode;
}

int PosInsLinklist(LoopLinklist* list, int pos, int val){
	if (pos<0 || pos>list->num) {
		cout << "Pos is invaild!" << endl;
		return -1;
	}
	DLinkNode* newnode = new DLinkNode;
	DLinkNode* p = &list->header;
	int cnt = 0;
	while (cnt < pos) {
		p = p->next;
		cnt++;
	}
	//处理新节点
	newnode->val = val;
	newnode->next = p->next;
	//处理老节点
	p->next = newnode;
	//处理尾插问题
	if (pos == list->num) {
		list->rear = newnode;
	}
	list->num++;
	return 0;
}

int DelLinklist(LoopLinklist* list, int val)
{
	DLinkNode* p = &list->header;
	while (p->next!=&list->header) {
		if (p->next->val == val) {
			DLinkNode* temp = p->next;
			p->next = temp->next;
			delete temp;
			list->num--;
			return 0;
		}
		p = p->next;
	}
	cout << "Can't find val in linklist!" << endl;
	return -1;
}

void ShowLinklist(LoopLinklist* list)
{
	if (list) {
		DLinkNode* p = list->header.next;
		cout << "The elements in this list:" << endl;
		while (p != &list->header){
			cout << p->val<<" ";
			p = p->next;
		}
		cout << endl;
	}
}

