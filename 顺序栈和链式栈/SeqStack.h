#pragma once
#define MaxStackSize 5
typedef int Element;
struct SeqStack {
	Element data[MaxStackSize];
	int top;
};

//创建释放操作
SeqStack* CreateSeqStack();
void ReleaseSeqStack(SeqStack* stack);

//入栈出栈操作
int PushSeqStack(SeqStack* stack,Element val);
int PopSeqStack(SeqStack* stack,Element& val);

