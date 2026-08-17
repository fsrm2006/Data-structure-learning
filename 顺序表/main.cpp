#include<stdio.h>
#include"SeqTable.h"

int main() {
	int listlen = 10;
	SeqList* seq = CreateSeq(listlen);
	for (Element i = 0; i < listlen; i++)
	{
		BackAddSeq(seq, i + 10);
	}
	ShowSeq(seq);

	InsSeq(seq, 0, 100);
	ShowSeq(seq);

	DelSeq(seq, 12);
	ShowSeq(seq);

	ReleaseSeq(seq);
	return 0;
}