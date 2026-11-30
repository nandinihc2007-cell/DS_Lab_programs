#include <stdio.h>
#include <stdlib.h>
struct Node{
int data;
struct Node *next;
};
struct Node *top=NULL,*front=NULL,*rear=NULL;

void enqueue(int value){
struct Node *newNode,*temp=front;
newNode=(struct Node *)malloc(sizeof(struct Node));
newNode->data=value;
newNode->next=NULL;
if(front==NULL && rear==NULL){
front=rear=newNode;
}else{
while(temp->next!=NULL){
temp=temp->next;
}
temp->next=newNode;
rear=newNode;
}
printf("%d is inserted.\n",value);
}

void dequeue(){
struct Node *temp;
if(front==NULL){
printf("Queue is Empty.\n");
return;
}
if(front==NULL){
rear=NULL;
}else{
temp=front;
front=front->next;
free(temp);
}
printf("%d is deleted.\n",temp->data);
}

void push(int val){
struct Node *newNode;
newNode=(struct Node *)malloc(sizeof(struct Node));
newNode->data=val;
if(top==NULL){
newNode->next=NULL;
top=newNode;
}else{
newNode->next=top;
top=newNode;
}
printf("%d is inserted.\n",val);
}

void pop(){
struct Node *temp=top;
if(top==NULL){
printf("Stack is Empty.\n");
return;
}
temp=top;
top=top->next;
printf("%d is deleted.\n",temp->data);
free(temp);
}
void display(struct Node *head){
struct Node *temp=head;
if(head==NULL){
printf("List is Empty.\n");
return;}
while(temp!=NULL){
printf("%d->",temp->data);
temp=temp->next;
}
printf("NULL\n");
}
int main(){
int choice,n,value;
printf("MENU:\n1.Insert to Queue.\n2.Delete from Queue.\n3.Insert to Stack.\n4.Delete from Stack.\n5.Display Queue.\n6.Display Stack.\n7.Exit\n");
while(1){
printf("Enter Choice:");
scanf("%d",&choice);
switch(choice){
case 1:
printf("Enter value to insert Queue:");
scanf("%d",&value);
enqueue(value);
break;
case 2:
dequeue();
break;
case 3:
printf("Enter value to insert to Stack:");
scanf("%d",&value);
push(value);
break;
case 4:
pop();
break;
case 5:
printf("Queue List:");
display(front);
break;
case 6:
printf("Stack List:");
display(top);
break;
case 7:
printf("Program Exit.\n");
exit(1);
break;
}}
return 0;
}
