#pragma once
typedef int Element;
struct StackNode {
	Element val;
	StackNode* next;
};
struct LinkStack {
	int cnt;
	StackNode* top;
};

LinkStack* CreateLinkStack();
void ReleaseLinkStack(LinkStack* stack);

int PushLinkStack(LinkStack* stack,Element val);
int PopLinkStack(LinkStack* stack, Element& val);
