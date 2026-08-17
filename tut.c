// // INSERTION AT BEGINNING OF AN ARRAY USING LINKED LIST


// #include <stdio.h>
// #include <stdlib.h>

// struct Node {

//     int data ;
//     struct Node* next;
// };

// int main () {

//     struct Node *head = NULL; 
//     struct Node new_node;

//     printf("enter the value");
//     scanf("%d",&new_node.data);
    
//     new_node.next=NULL;
//     head=&new_node;

//     struct Node *temp = head;

//     while ( temp !=NULL)
//     {
//         printf("  %d***",temp->data);
//         temp=temp->next;

//     }

//     return 0;
// }

// DOUBLy LINK LIST INSERTION
#include <stdio.h>
#include <stdlib.h>

struct Node {

    int data ;
    struct Node* next;
    struct Node* prev;
};

