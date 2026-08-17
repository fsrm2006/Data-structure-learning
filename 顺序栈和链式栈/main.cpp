#include<iostream>
#include"SeqStack.h"
#include"LinkStack.h"
using namespace std;

void TestSeqStack() {
	SeqStack* Stack1 = CreateSeqStack();
	for (int i = 0; i < MaxStackSize; i++)
	{
		PushSeqStack(Stack1, i + 100);
	}
	PushSeqStack(Stack1, 200);
	int temp;
	for (int i = 0; i < MaxStackSize; i++)
	{
		PopSeqStack(Stack1, temp);
		cout << temp << " ";
	}
	cout << endl;
	PopSeqStack(Stack1, temp);
	ReleaseSeqStack(Stack1);


}

void TestLinkStack() {
	LinkStack* Stack2 = CreateLinkStack();
	for (int i = 0; i < MaxStackSize; i++)
	{
		PushLinkStack(Stack2, i + 100);
	}
	PushLinkStack(Stack2, 200);
	int temp;
	for (int i = 0; i < MaxStackSize; i++)
	{
		PopLinkStack(Stack2, temp);
		cout << temp << " ";
	}
	cout << endl;
	ReleaseLinkStack(Stack2);
}

int main() {
	TestLinkStack();
}