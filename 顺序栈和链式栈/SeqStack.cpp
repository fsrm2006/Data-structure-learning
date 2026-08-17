#include "SeqStack.h"
#include<iostream>
using namespace std;
SeqStack* CreateSeqStack()
{
	SeqStack* stack = new SeqStack;
	stack->top = -1;
	return stack;
}

void ReleaseSeqStack(SeqStack* stack)
{
	if (stack) {
		delete stack;
		cout << "Release Done!" << endl;
	}
	else {
		cout << "Stack is NULL" << endl;
	}
}

int PushSeqStack(SeqStack* stack, Element val)
{
	if (stack) {
		if (stack->top >= MaxStackSize - 1) {
			cout << "Stack Overflow!" << endl;
			return -1;
		}
		stack->data[++stack->top] = val;
	}
	else {
		cout << "Stack is NULL" << endl;
		return -1;
	}
	return 0;
}

int PopSeqStack(SeqStack* stack, Element& val)
{
	if (stack) {
		if (stack->top < 0) {
			cout << "Stack Underflow!" << endl;
			return -1;
		}
		val = stack->data[stack->top--];
	}
	else {
		cout << "Stack is NULL" << endl;
		return -1;
	}
	return 0;
}
