#include<stdio.h>
#include<stdlib.h>
#include"LinkList.h"

LinkList* CreateLinkList() {
	LinkList* Newlinklist = (LinkList*)malloc(sizeof(LinkList));
	if (Newlinklist == NULL)
	{
		printf("Create LinkList Fail!\n");
		return NULL;
	}
	Newlinklist->num = 0;
	Newlinklist->Head.next = NULL;
	Newlinklist->Head.val = 0;
	return Newlinklist;
}

void ReleaseLinkList(LinkList* list)
{
	DLinkNode* p = list->Head.next;
	while (p) {
		DLinkNode* temp = p;
		p = p->next;
		list->num--;
		free(temp);
	}
	printf("After release, the Linklist has %d element!\n", list->num);
	free(list);
}

int HeadInsLinkList(LinkList* list, Element val)
{
	DLinkNode* Newnode = (DLinkNode*)malloc(sizeof(DLinkNode));
	if (Newnode == NULL) {
		printf("Head Ins Error!\n");
		return -1;
	}
	list->num++;
	Newnode->val = val;
	Newnode->next = list->Head.next;
	list->Head.next = Newnode;
	return 0;
}

int InsLinkList(LinkList* list, int pos, Element val)
{
	DLinkNode* p = &list->Head;
	if (pos<0 || pos>list->num) {
		printf("Insert Position Invalid!\n");
		return -1;
	}
	int index = -1;		//从头结点开始，=0的话就会在pos的后一个位置插入了
	while (p && index < pos-1) {
		p = p->next;
		index++;
	}
	DLinkNode* Newnode = (DLinkNode*)malloc(sizeof(DLinkNode));
	if (Newnode == NULL) {
		printf("Insert Error!\n");
		return -1;
	}
	list->num++;
	Newnode->val = val;
	Newnode->next = p->next;
	p->next = Newnode;
	return 0;
}

void ShowLinkList(LinkList* list)
{
	DLinkNode* p = list->Head.next;
	printf("The linklist has %d elements\n", list->num);
	while (p) {
		printf("%d ", p->val);
		p = p->next;
	}
	printf("\n");
}

int DeleteLinkListVal(LinkList* list, Element val)
{
	DLinkNode* p = &list->Head;
	while (p->next && p->next->val != val) {
		p = p->next;
	}
	if (p->next) {
		DLinkNode* temp = p->next;
		p->next = temp->next;
		free(temp);
	}
	else {
		printf("Can't find the value %d!\n", val);
		return -1;
	}
	return 0;
}
