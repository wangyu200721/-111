
#include<stdio.h>
#include<stdlib.h>
//链表结构体定义 
typedef struct Node{
	int data;
	struct Node *next;
	struct Node* prve; 
}Node;
//双向链表 
Node*doublelist(Node*head ,int value){
	Node*newnode=(Node*)malloc(sizeof(Node));
	newnode->data=value;
	newnode->next=head;
	newnode->prve=NULL;
	if(head!=NULL)  head->prve=newnode;
	head=newnode;
	return head; 
			
}//单链表反转链表 
Node *reverselist(Node*head){
	Node*A;
	Node*B;
	Node*C;
	A=NULL;
	B=head;
	while(B!=NULL){
		C=B->next;
		B->next=A;
		A=B;
		B=C;
	}return A; 
}//单链表快慢指针查询倒数第k个值 
void serch(Node*head,int k){
	Node *fast=head;
	Node *slow=head;
	for(int i=0;i<k;i++){
   fast=fast->next;
}while(fast!=NULL){
	fast=fast->next;
	slow=slow->next;
}printf("%d\n",slow->data);
}//单链表尾插法 
Node* tailinser(Node*head ,int value){
	Node*newnode=(Node*)malloc(sizeof(Node));
	newnode->data=value;
	newnode->next=NULL;
	if(head==NULL) return newnode;
	Node*p=head;
    while(p->next!=NULL){
    	p=p->next;
	}p->next=newnode;
	return head;}
	//单链表头插法 
Node*firstinser(Node*head,int value){
	Node*newnode=(Node*)malloc(sizeof(Node));
	newnode->data=value;
	newnode->next=head;
	head=newnode;
}//单链表指定位置插入法 
Node*freeinser(Node*head,int len,int value){
	Node*newnode=(Node*)malloc(sizeof(Node));
	newnode->data=value;
	Node*p=head;
	for(int i=2;i<len;i++){
		p=p->next;
	}newnode->next=p->next;
	p->next=newnode;
	return head;
}//双向链表遍历
void show(Node*head){
	Node*p=head;
	while(p!=NULL){
		printf("%d ",p->data);
		p=p->next; 
	}printf("\n");
	p=head;
	while(p!=NULL&&p->next!=NULL){
		p=p->next;
	}
	while(p!=head){
		printf("%d ",p->data);
			p=p->prve;
	} printf("%d",p->data);
}//释放链表内存 
void freelist(Node*head){
	Node*p=head;
	while(p!=NULL){
		Node*temp=p;
		p=p->next;
		free(temp);
	}
}//链表调用 
int main(){
	Node*head=NULL;
/*	for(int i=1;i<=5;i++){
		head=tailinser(head,i);
	} for(int i=5;i<=10;i++){
		head=firstinser(head,i);}
	for(int i=1;i<=5;i++){
		serch(head,i);
	}freeinser(head,3,5);
	show(head);
	head=reverselist(head);*/
	for(int i=1;i<=5;i++){
		head=doublelist(head,i);}
	show(head);
	freelist(head);
	return 0;
} 
