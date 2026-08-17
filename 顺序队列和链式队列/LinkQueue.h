#pragma once
#include<iostream>
using namespace std;

typedef int Element;

struct LinkNode {
	Element data;
	LinkNode* next;
};
struct LinkQueue {
	LinkNode* front;
	LinkNode* rear;
	int cnt; 
};

LinkQueue* CreateLinkQueue();
void ReleaseLinkQueue(LinkQueue* que);

int EnLinkQueue(LinkQueue* que,Element val);
int DeLinkQueue(LinkQueue* que, Element& val);