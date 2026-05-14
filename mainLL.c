#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node *next;
};

void printLL(struct Node *n){
	while(n!=NULL){
		printf("%d -> ", n->data);
        n = n->next;
	}
	printf("NULL\n");
}

int main() {
	
    struct Node* head = NULL;
    struct Node* second = NULL;
    struct Node* third = NULL;
	
	head = (struct Node*)malloc(sizeof(struct Node));
	second = (struct Node*)malloc(sizeof(struct Node));
	third = (struct Node*)malloc(sizeof(struct Node));
	
	head->data = 1;
	head->next = second;
	
	second->data = 10;
	second->next = third;
	
	third->data = 53;
	third->next = NULL;
	
	printLL(head);
	
    free(head);
    free(second);
    free(third);
	
	return 0;
}
