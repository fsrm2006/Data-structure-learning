#pragma once
typedef int Element;

typedef struct SeqList {
	Element *data;
	int len;
	int capacity;
};

SeqList* CreateSeq(int len);

void ReleaseSeq(SeqList* seq);

int BackAddSeq(SeqList* seq, Element value);

int InsSeq(SeqList* seq, int pos, Element value);

int DelSeq(SeqList* seq, Element value);

void ShowSeq(SeqList* seq);