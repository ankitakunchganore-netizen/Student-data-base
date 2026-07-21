#include"header.h"
void addnew(sll **ptr)
{
	sll *n=malloc(sizeof(sll));
	printf("Enter roll no,name and marks\n");
	scanf("%d %s %f",&n->rollno,n->name,&n->marks);
	n->next=*ptr;
	*ptr=n;
}
