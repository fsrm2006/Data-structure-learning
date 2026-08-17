#include<iostream>
#include"SeqQueue.h"
#include"LinkQueue.h"
using namespace std;

void testSeqQueue() {
	SeqQueue* que1 = CreateSeqQueue();
	
	for (int i = 0; i < 5; i++)
	{
		EnSeqQueue(que1, i + 100);
	}

	cout << "Dequeue: ";
	int temp;
	for (int i = 0; i < 5; i++)
	{
		if (!DeSeqQueue(que1, temp))
			cout << temp << " ";
	}
	cout << endl;

	ReleaseSeqQueue(que1);
}

void testLinkQueue() {
	LinkQueue* que2 = CreateLinkQueue();

	for (int i = 0; i < 10; i++)
	{
		EnLinkQueue(que2, i + 200);
	}
	cout << "Dequeue: ";
	int temp;
	for (int i = 0; i < 11; i++)
	{
		if (!DeLinkQueue(que2, temp))
			cout << temp << " ";
	}
	cout << endl;
	ReleaseLinkQueue(que2);
}

int main() {
	testLinkQueue();
}