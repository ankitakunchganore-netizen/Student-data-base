#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct student
{
	int rollno;
	char name[20];
	float marks;
	struct student *next;
}sll;
void addnew(sll **);
void dltrecord(sll **);
void showlist(sll *);
//void modifyrecord(sll *);
void save(sll *);
void sort(sll *);
void deleteAll(sll **);
void reverse(sll **);
int countnode(sll *);
int main()
{
	sll * headptr=0;
	char op;
	while(1)
	{
		printf("--------------------STUDENTS RECORD MENU---------------------\n");
		printf("\t a/A:addnew\n\t d/D:dltrecord\n\t s/S:showlist\n\t m/M:modifyrecord\n\t v/V:save\n\t e/E:exit\n\t t/T:sort\n\t l/L:deleteAll\n\t r/R:reverse\n\t \nEnter your choice:\n");
		scanf(" %c",&op);
		switch(op)
		{
			case 'a':
			case 'A':addnew(&headptr);break;
			case 'd':
			case 'D':dltrecord(&headptr);break;
			case 's':
			case 'S':showlist(headptr);break;
                                    //                  case 'm':  
				 //			case 'M':modifyrecord(&headptr);break;
                        case 'v':
			case 'V':save(headptr);break;
			case 'e':
			case 'E':exit(0);break;
			case 't':
			case 'T':sort(headptr);break;
		        case 'l':
			case 'L':deleteAll(&headptr);break;
		        case 'r':
			case 'R':reverse(&headptr);break;
			default:printf("unknown choice\n");
		}
	}
}
void modifyrecord(sll **ptr)
{
	if(*ptr==0)
	{
		printf("No records found\n");
		return;
	}
	printf("Enter which record to search for modification\nR/r:to search for rollno\nN/n:to search for name\nP/p:to sarch for percentage\n" );
	char ch;
	stu *search=*ptr;
	scanf("%c",&ch);
	if((ch=='r')||(ch=='R'))
	{
		printf("enter rollno number:\n");
		int rn;
		scanf("%d",&rn);
		if(((*ptr)->rollno)==rn)
		{
			printf("enter modified name:");
			scanf("%s",(*ptr)->name);
			printf("enter modified marks:");
			scanf("%f",&((*ptr)->marks));
			return;
		}
		while(search)
		{
			if((search->rollno)==rn)
			{
				printf("\nenter the modified name:");
				scanf("%s",search->name);
				printf("\nenter the modifed marks:");
				scanf("%f",&(search->marks));
				return;
			}
			else if((ch=='N')||(ch=='n'))
			{
				printf("enter the name:");
				char name[20];
				int count=0;
				scanf("%s",name);
				while(search)
				{
					if(srtcmp((search->name),name)==0)
						count++;
						search=search->next;
				}
				search=*ptr;
				if(count==0)
				{
					printf("No such name found\n");
					return;
				}
				f(count==1)
				{
					if(strcmp(((*ptr)->name),name)==0)
					{
			printf("enter modified name:");
			scanf("%s",(*ptr)->name);
			printf("enter modified marks:");
			scanf("%f",&((*ptr)->marks));
			return;
					}
		while(search)
		{
			if(strcmp((search->name),name)==0)
			{
				printf("\nenter the modified name:");
				scanf("%s",search->name);
				printf("\nenter the modifed marks:");
				scanf("%f",&(search->marks));
				return;
			}
			search=search->next;
			}
		}
		if(count>1)
		{
			printf("\n%d records available with same name..\n",count);
                        printf("enter the rollno to modify:");
			int rn;
			scanf("%d",&rn);
			if((((*ptr)->rollno)==rn)&&(((*ptr)->marks)==marks))
			{




void save(sll *ptr)
{
	if(ptr==0)
	{
		printf("no records present\n");
		return;
	}
	FILE *fp;
	fp=fopen("student.data","w");
	while(ptr)
	{
		fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->marks);
		ptr=ptr->next;
	}
	printf("Data save in file\n");
	fclose(fp);
}

void reverse(sll **ptr)
{
	if(*ptr==0)
	{
		printf("No record found\n");
		return;
	}
	int c=countnode(*ptr);
	int i=0;
	sll *t=*ptr;
	sll **a=malloc(sizeof(sll*)*c);
	if(c>1)
	{
		while(t)
		{
			a[i++]=t;
			t=t->next;
		}
		for(i=c-1;i>0;i--)
			a[i]->next=a[i-1];
			a[0]->next=0;
			*ptr=a[c-1];
	}
}
void deleteAll(sll **ptr)
{
	if(*ptr==0)
		return;
	sll *del;
	while(*ptr)
	{
		del=*ptr;
		*ptr=(*ptr)->next;
		free(del);
	}
	printf("All nodes deleted");
}
void addnew(sll **ptr)
{
	sll *n=malloc(sizeof(sll));
	printf("Enter roll no,name and marks\n");
	scanf("%d %s %f",&n->rollno,n->name,&n->marks);
	n->next=*ptr;
	*ptr=n;
}
void showlist(sll *ptr)
{
	if(ptr==0)
	{
		printf("No records present\n");
		return;
	}
	while(ptr)
	{
		printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->marks);
		ptr=ptr->next;
	}
}
void dltrecord(sll **ptr)
{
	char ch,n,r;
	printf("enter your choice for del n for name or r for rollno\n");

	scanf(" %c",&ch);

	if(ch=='n')
	{
		if(*ptr==0)
		{
			printf("No records found\n");
			return;
		}
		char name[20];
		printf("enter name to delete\n");
		scanf("%s",name);

		sll *prev,*del=*ptr;
		while(del){
			if(strcmp(del->name,name)==0){
				if(del==*ptr)
					*ptr=del->next;
				else
					prev->next=del->next;
				free(del);
				return;
			}
			prev=del;
			del=del->next;
		}
		printf("name not found\n");
	}
	else
	{
		if(*ptr==0)
		{
			printf("No records found\n");
			return;
		}
		int rollno;
		printf("enter rollno to delete\n");
		scanf("%d",&rollno);

		sll *prev,*del=*ptr;
		while(del){
			if(del->rollno==rollno){
				if(del==*ptr)
					*ptr=del->next;
				else
					prev->next=del->next;
				free(del);
				return;
			}
			prev=del;
			del=del->next;
		}
		printf("rollno not found\n");
	}
}
void sort(sll *ptr)
{
	char ch,n,p;
	printf("Enter name for n and percentage for p\n");
	scanf(" %c",&ch);

	if(ch=='n')
	{
		if(ptr==0)
		{
			printf("No records found");
			return;
		}
		int c=countnode(ptr);
		sll *p1,*p2,t;
		int i,j;
		for(i=0;i<c-1;i++)
		{
			p1=ptr;
			for(j=0;j<c-1-i;j++)
			{
				p2=p1->next;
				if(strcmp(p1->name,p2->name)>0)
				{
					t=*p1;
					(p1)->next=(p2)->next;
					(p2)->next=t.next;
					t=*p1;
					*p1=*p2;
					*p2=t;

				}
				p1=p1->next;
			}

		}

	}

	else
		if(ptr==0)
		{
			printf("No records found");
			return;
		}
	int c=countnode(ptr);
	sll *p1,*p2,t;
	int i,j;
	for(i=0;i<c-1;i++)
	{
		p1=ptr;
		for(j=0;j<c-1-i;j++)
		{
			p2=p1->next;
			if(p1->rollno==p2->rollno)
			{
				t=*p1;
				(p1)->next=(p2)->next;
				(p2)->next=t.next;
				t=*p1;
				*p1=*p2;
				*p2=t;

			}
			p1=p1->next;
		}

	}
}

int countnode(sll *ptr)
{
	int c=0;
	while(ptr)
	{
		c++;
		ptr=ptr->next;
	}
	return c;
}
