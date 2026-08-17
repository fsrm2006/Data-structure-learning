#include "LinkQueue.h"

LinkQueue* CreateLinkQueue()
{
	LinkQueue* que = new LinkQueue();//会默认初始化所有基本变量为0，指针也会变成NULL
	return que;
}

void ReleaseLinkQueue(LinkQueue* que)
{
	if (que) {
		while (que->cnt) {
			LinkNode* temp = que->front;
			que->front = temp->next;
			delete temp;
			que->cnt--;
		}
		cout << "After release, the linkqueue has " << que->cnt << " elements!" << endl;
		delete que;
	}
	else {
		cout << "Release: the queue is NULL!" << endl;
	}
}

int EnLinkQueue(LinkQueue* que, Element val)
{
	if (que)
	{
		LinkNode* newnode = new LinkNode();//next自动置为NULL
		newnode->data = val;
		if (que->front == NULL && que->rear == NULL) {
			que->front = que->rear = newnode;
			que->cnt++;
		}
		else {
			que->rear = que->rear->next = newnode;//顺序不能反！！！
			que->cnt++;
		}
	}
	else {
		cout << "Enqueue: the queue is NULL!" << endl;
		return -1;
	}
	return 0;
}

int DeLinkQueue(LinkQueue* que, Element& val)
{
	if (que)
	{
		if (que->cnt <= 0 || que->front == NULL) {
			cout << "The queue is empty!" << endl;
			return -1;
		}
		LinkNode* temp = que->front;
		val = temp->data;
		que->front = temp->next;
		delete temp;
		que->cnt--;
	}
	else {
		cout << "Dequeue: the queue is NULL!" << endl;
		return -1;
	}
	return 0;
}
