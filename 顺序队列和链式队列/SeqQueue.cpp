#include "SeqQueue.h"

SeqQueue* CreateSeqQueue()
{
	SeqQueue* que = new SeqQueue(); //()内不填数值默认所有值初始化为0；
	return que;
}

void ReleaseSeqQueue(SeqQueue* que)
{
	if (que) {
		delete que;
		cout << "Release SeqQueue Done!" << endl;
	}
	else {
		cout << "Release: the queue is NULL!" << endl;
	}
}

int EnSeqQueue(SeqQueue* que, int val)
{
	if (que) {
		if ((que->rear + 1) % MaxSize == que->front) {
			cout << "the queue is full!" << endl;
			return -1;
		}
		que->data[++que->rear] = val;
	}
	else{
		cout << "Enqueue: the queue is NULL!" << endl;
		return -1;
	}
	return 0;
}

int DeSeqQueue(SeqQueue* que, int& val)
{
	if (que) {
		if (que->rear == que->front) {
			cout << "the queue is empty!" << endl;
			return -1;
		}
		val = que->data[++que->front];
	}
	else {
		cout << "Dequeue: the queue is NULL!" << endl;
		return -1;
	}
	return 0;
}
