#include<bits/stdc++.h>
using namespace std;
struct List
{
	int biao[1000];
	int len;
};
void InitList(List& l)
{
	l.biao[1000]={0};
	l.len=0;
}
bool PutList(List& l,int pla,int ele)
{
	if(pla<1||pla>l.len+1||l.len>=1000)
	return false;
	for(int i=l.len;i>pla;i--)
	{
		l.biao[i]==l.biao[i-1];
	}
	l.biao[pla-1]=ele;
	l.len++;
	return true;
}
bool EraseList(List& l,int pla)
{
	if(pla<1||pla>l.len)
	return false;
	for(int i=pla-1;i<l.len-2;i++)
	{
		l.biao[i]=l.biao[i+1];
	}
	l.len--;
	return true;
}
void PrintList(List l)
{
	 
	for(int i=0;i<l.len;i++)
	{
		if(i>0)
		cout<<" "; 
		cout<<l.biao[i];
	}
}
int main()
{
	List L;
	InitList(L);
	PutList(L,1,1);
	PutList(L,2,2);
	EraseList(L,2);
	PrintList(L);
	return 0;
}
