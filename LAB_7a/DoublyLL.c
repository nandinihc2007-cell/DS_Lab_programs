#include <stdio.h>
#include <stdlib.h>
struct Node{
struct Node *prev;
int data;
struct Node *next;
};
void createList(struct Node **head){
int i,n,value;
struct Node *temp=NULL;
*head=NULL;
printf("Enter Number of nodes:");
scanf("%d",&n);
for(i=0;i<n;i++){
struct Node *newNode=(struct Node *)malloc(sizeof(struct Node));
if(newNode==NULL){
printf("Memory Allocation Failed.\n");
return;}
printf("Enter value for node %d:",(i+1));
scanf("%d",&value);
newNode->data=value;
newNode->prev=NULL;
newNode->next=NULL;
if(*head==NULL){
*head=newNode;
}else{
temp=*head;
while(temp->next!=NULL){
        temp=temp->next;
}
temp->next=newNode;
newNode->prev=temp;
}
}
printf("List with %d nodes is created.\n",n);
}
void insertBeginning(struct Node **head,int value){
struct Node *newNode=(struct Node *)malloc(sizeof(struct Node));
if(newNode==NULL){
printf("Memory Allocation Failed.\n");
return;}
newNode->data=value;
newNode->prev=NULL;
newNode->next=*head;
if(*head==NULL){
(*head)->prev=newNode;
}
*head=newNode;
}
void deletePosition(struct Node **head,int position){
struct Node *temp=*head;
int i;
if(*head==NULL){
printf("List is Empty.\n");
return;
}
if(position < 1){
printf("Invalid Position.\n");
return;
}
if(position==1){
*head=(*head)->next;
printf("Deleted Element:%d\n",temp->data);
free(temp);
return;
}
for(i=1;i<position && temp!=NULL;i++){
        temp=temp->next;
}
if(temp==NULL){
   printf("Invalid Position.\n");
return;
}
temp->prev->next=temp->next;
if(temp->next!=NULL){
    temp->next->prev=temp->prev;
}
printf("Deleted Element:%d\n",temp->data);
free(temp);
}
void display(struct Node **head){
struct Node *temp=*head;
if(temp==NULL){
    printf("List is Empty.\n");
    return;
}
printf("Forward Traversal:NULL<->");
while(temp!=NULL){
    printf("%d<->",temp->data);
    temp=temp->next;
}
printf("NULL.\n");
temp=*head;
while(temp->next!=NULL){
temp=temp->next;
}
printf("Backward Traversal:NULL<->");
while(temp!=NULL){
    printf("%d<->",temp->data);
    temp=temp->prev;
}
printf("NULL.\n");
}
int main(){
struct Node *head=NULL;
int choice,value,position;
printf("MENU:\n1.Create List.\n2.Insert Node.\n3.Delete Node at specified position.\n4.Display.\n5.Exit.\n");
while(1){
printf("Enter Choice:");
scanf("%d",&choice);
switch(choice){
case 1:
    createList(&head);
    break;
case 2:
    printf("Enter value to insert:");
    scanf("%d",&value);
    insertBeginning(&head,value);
    break;
case 3:
    printf("Enter positon to delete:");
    scanf("%d",&position);
    deletePosition(&head,position);
    break;
case 4:
    display(&head);
    break;
case 5:
    printf("Exit.Thank You.");
    exit(1);
    break;
}}
return 0;
}
