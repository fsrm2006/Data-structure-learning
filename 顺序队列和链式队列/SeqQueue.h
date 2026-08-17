#pragma once
#include<iostream>
#define MaxSize 5
using namespace std;

struct SeqQueue {
	int front;
	int rear;
	int data[MaxSize];
};

SeqQueue* CreateSeqQueue();
void ReleaseSeqQueue(SeqQueue* que);

int EnSeqQueue(SeqQueue* que,int val);
int DeSeqQueue(SeqQueue* que, int& val);
