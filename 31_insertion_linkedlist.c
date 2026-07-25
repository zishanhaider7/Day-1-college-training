#include <stdio.h>
#include <stdlib.h>

    struct Node {
        int data;
        struct Node* next;
    };
    void transeverse(struct Node * head)
    {   while(head!=NULL)
        {

            printf("%d\n",head->data);
            head=head->next;
        }
    }
   struct Node* add_atFirst(struct Node* head,int data)
   {  
        struct Node* ptr;
        ptr= (struct Node*)malloc(sizeof(struct Node));
        ptr->next=head;
        ptr->data=data;
        printf("added succesfully\n");
        return ptr;
        

   }
    int main(){
        struct Node* head;
        struct Node* second;
        struct Node* third;
        
        head= (struct Node *)malloc(sizeof(struct Node));
        second= (struct Node *)malloc(sizeof(struct Node));
        third= (struct Node *)malloc(sizeof(struct Node));

        head->data=10;
        head->next=second;
        
        second->data=100;
        second->next = third;
        
        third->data=200;
        third->next=NULL;
        transeverse(head);
        head = add_atFirst(head,69);
        
        transeverse(head);
        
        return 0;
}