#include <stdio.h>
#include <stdlib.h>
struct Node{
int data;
struct Node *next;
};
void createList(struct Node **head,int n){
int value;
struct Node *newNode,*temp;
*head=NULL;
for(int i=0;i<n;i++){
printf("Enter data for node %d:",i+1);
scanf("%d",&value);
newNode=(struct Node *)malloc(sizeof(struct Node));
newNode->data=value;
newNode->next=NULL;
if(*head==NULL){
*head=newNode;
temp=*head;
}else{
temp->next=newNode;
temp=temp->next;
}
}
printf("List is created.\n");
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
void sortlist(struct Node *head){
if(head==NULL || head->next==NULL){
printf("List is empty.\n");
return;
}
struct Node *current,*temp;
int swap;
for(temp=head;temp->next!=NULL;temp=temp->next){
for(current=temp->next;current!=NULL;current=current->next){
if(temp->data > current->data){
swap=temp->data;
temp->data=current->data;
current->data=swap;
}
}}
}
struct Node* reverseList(struct Node *head){
struct Node *prev=NULL,*next,*current=head;
while(current !=NULL){
next=current->next;
current->next=prev;
prev=current;
current=next;
}
return prev;
}
struct Node *concateList(struct Node *head1,struct Node *head2){
if(head1==NULL){
return head2;
}
if(head2==NULL){
return head1;
}
struct Node *temp;
temp=head1;
while(temp->next!=NULL){
temp=temp->next;
}
temp->next=head2;
return head1;
}

int main(){
struct Node *list1=NULL,*list2=NULL;
int choice,n;
printf("MENU:\n1.Create List1.\n2.Create List2.\n3.Display Lists:\n4.Sort List.\n5.Reverse List.\n6.Concatenate Lists.\n7.Exit.\n");
while(1){
printf("Enter Choice (1-7):");
scanf("%d",&choice);
switch(choice){
case 1:printf("Enter number of nodes in List1:");
scanf("%d",&n);
createList(&list1,n);
break;
case 2:
printf("Enter number of nodes in List2:");
scanf("%d",&n);
createList(&list2,n);
break;
case 3:
printf("List 1:");
display(list1);
printf("List 2:");
display(list2);
break;
case 4:
printf("Sorted List1:");
sortlist(list1);
display(list1);
printf("Sorted List2:");
sortlist(list2);
display(list2);
break;
case 5:
printf("Reversed List1:");
struct Node* reverse1=reverseList(list1);
display(reverse1);
printf("Reversed List2:");
struct Node* reverse2=reverseList(list2);
display(reverse2);
break;
case 6:
printf("After Concatenation of two lists:");
struct Node *result=concateList(list1,list2);
display(result);
break;
case 7:
printf("Exit.Thank You..");
exit(1);
break;
}}
return 0;}
