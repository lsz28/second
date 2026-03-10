#include<bits/stdc++.h>
using namespace std;
struct LNode
{
	int data;
	LNode* next;
};
typedef LNode* LinkList;
bool InitList(LinkList &l)
{
	l=new LNode();
	l->next=NULL;
	return true;
}
bool SetList(LinkList &l,int pla,int ele)
{
	LinkList p=l;
	int j=0;
	while(p!=NULL&&j<pla-1)
	{
		p=p->next;
		j++;
	}
	if(p==NULL)
	return false;
	LinkList q=new LNode();
	q->data=ele;
	q->next=p->next;
	p->next=q;
}
bool EraseList(LinkList &l,int pla,int& temp)
{
	LinkList p=l;
	int j=0;
	while(p!=NULL&&j<pla-1)
	{
		p=p->next;
		j++;
	}
	if(p==NULL)
	return false;
	LinkList q=p->next;
	temp=q->data;
	p->next=q->next;
	delete q; 
}
void PrintList(LinkList &l)
{
	LinkList q=l->next;
	while(q!=NULL)
	{
		cout<<q->data<<" ";
		q=q->next;
	}
}
int main()
{
	LinkList l;
	int temp=-1;
	InitList(l);
	SetList(l,1,1);
	SetList(l,2,2);
	EraseList(l,2,temp);
	cout<<temp;
	PrintList(l);
	return 0;
}
