#include<iostream>
#include "LinkStack.h"
using namespace std;
LinkStack* CreateLinkStack()
{
	LinkStack* stack = new LinkStack;
	stack->cnt = 0;
	stack->top = NULL;
	return stack;
}

void ReleaseLinkStack(LinkStack* stack)
{
	if (stack) {
		while (stack->top) {
			StackNode* temp = stack->top;
			stack->top = temp->next;
			delete temp;
			stack->cnt--;
		}
		cout << "After release the stack has " << stack->cnt << " elements." << endl;
		delete stack;
	}
	else {
		cout << "Stack is NULL!" << endl;
	}
}

int PushLinkStack(LinkStack* stack, Element val)
{
	if (stack)
	{
		StackNode* newnode = new StackNode;
		newnode->next = stack->top;
		newnode->val = val;
		stack->cnt++;
		stack->top = newnode;
	}
	else {
		cout << "Stack is NULL!" << endl;
		return -1;
	}
	return 0;
}

int PopLinkStack(LinkStack* stack, Element& val)
{
	if (stack) {
		val = stack->top->val;
		StackNode* temp=stack->top;
		stack->top = temp->next;
		delete temp;
		stack->cnt--;
	}
	else {
		cout << "Stack is NULL!" << endl;
		return -1;
	}
	return 0;
}
