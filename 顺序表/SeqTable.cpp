#include"SeqTable.h"
#include<stdlib.h>
#include<stdio.h>

SeqList* CreateSeq(int len)
{
	SeqList* seq = (SeqList*)malloc(sizeof(SeqList));
	seq->data = (Element*)malloc(len * sizeof(Element));
	if (seq->data == NULL)
	{
		printf("malloc fail!\n");
		return NULL;
	}
	seq->len = 0;
	seq->capacity = len;
	return seq;
}

void ReleaseSeq(SeqList* seq)
{
	if (seq)
	{
		if (seq->data)
		{
			free(seq->data);
			seq->data = NULL;
		}
		free(seq);
		printf("The SeqList has been released!\n");
	}
}
static int EnlargeSeq(SeqList* seq)
{
	Element* newseq = (Element*)malloc(sizeof(Element) * seq->capacity * 2);
	if (newseq == NULL)
	{
		printf("Enlarge fail!\n");
		return -1;	//malloc失败（扩容失败）
	}
	printf("SeqList Enlarge\n");
	for (int i = 0; i < seq->capacity; i++)
	{
		newseq[i] = seq->data[i];
	}//转移原先数据
	free(seq->data);
	seq->data = newseq;
	return 0;
}

int BackAddSeq(SeqList* seq,Element value)
{
	if (seq->len >= seq->capacity && EnlargeSeq(seq))
	{
		return -1;	//扩容失败
	}
	seq->data[seq->len] = value;
	seq->len++;
	return 0;
}

int InsSeq(SeqList* seq,int pos,Element value)
{
	if (pos < 0 || pos >= seq->len)
	{
		printf("Please enter a valid position!\n");
		return -1;
	}
	if (seq->len >= seq->capacity && EnlargeSeq(seq))
	{
		return -1;
	}
	//向后移动元素
	for (int i = seq->len; i > pos; i--)
	{
		seq->data[i] = seq->data[i-1];
	}
	seq->data[pos] = value;
	seq->len++;
	return 0;
}

static int FindElement(SeqList* seq, int value)
{
	for (int i = 0; i < seq->len; i++)
	{
		if (seq->data[i] == value) {
			return i;
		}
	}
	return -1;
}

int DelSeq(SeqList* seq,Element value)
{
	int pos = FindElement(seq, value);
	if (pos == -1) {
		printf("Delete fail, Can't find the value!\n");
		return - 1;
	}
	for (int i = pos; i <seq->len-1; i++)
	{
		seq->data[i] = seq->data[i + 1];
	}	//向前移动元素覆盖被删除的值
	seq->len--;
	return 0;
}


void ShowSeq(SeqList* seq)
{
	for (int i = 0; i < seq->len; i++)
	{
		printf("%d ", seq->data[i]);
	}
	printf("\n");
}