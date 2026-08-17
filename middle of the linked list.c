#include <stdio.h>
#include <stdlib.h>

struct Node {

    int data ;
    struct Node* next;

};

int findmiddle(struct Node*head)
{
    struct Node *temp=head;
    int count=0;
    while(temp!=NULL)
    {
        count++;
        temp=temp->next;
    }
    temp=head;
    for(int i=0;i<count/2;i++)
    {
        temp=temp->next;
    }
    return temp->data;
};
int main() {

    printf("enter the number of nodes");
}
