#include"header.h"
int main()
{
SLL *headpointer=0;
int op,c;

while(1)
{
printf("enter your choice\n");
printf("1)add begin\n2)add end\n3)add middle\n4)print node\n5)count node\n6)save file\n7)read file\n8)reverse print\n9)print rec\n10)reverse record\n11)delete all\n12)delete node\n13)search node\n14)sort data\n15)reverse link\n16)exit\n");
scanf("%d",&op);
switch(op)
{
	case 1 :addBegin(&headpointer);break;
	case 4 :printNode(headpointer); break;
	case 5 :c=countNode(headpointer);
		printf("c=%d\n",c);break;
	case 6 :saveFile(headpointer);break;
	case 2 :addEnd(&headpointer);break;
	case 3 :addMiddle(&headpointer);break;
	case 13 :searchNode(headpointer);break;
	case 14 :sortData(headpointer);break;
	case 12 :delNode(&headpointer);break;
	case 15 :reverseLink(&headpointer);break;
	case 8  :reverseprint(headpointer);break;	
	
}
}
}

void addBegin(SLL **ptr)
{
SLL *new;
new=malloc(sizeof(SLL));
printf("enter rollno name marks\n");
scanf("%d%s%f",&new->rollno,new->name,&new->mark);
new->next=*ptr;
*ptr=new;

}

void printNode(SLL *ptr)
{
if(ptr==0)
{
printf("no record found\n");
return;
}
printf("\n---------------------\n");
while(ptr)
{
printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->mark);
ptr=ptr->next;
}
printf("---------------------\n\n");
//printf("\n");
}

int countNode(SLL *ptr)
{
if(ptr==0)
{
printf("no record found\n");
return;
}
int c=0;
while(ptr)
{
c++;
ptr=ptr->next;
}
return c;
}


void saveFile(SLL *ptr)
{
if(ptr==0)
{
printf("no record found\n");
return;
}

FILE *fp;
fp=fopen("student.txt","w");

while(ptr)
{
fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->mark);
ptr=ptr->next;
}
printf("-----file saved-----\n");
fclose(fp);
}


void addEnd(SLL **ptr)
{
SLL *new;
new=malloc(sizeof(SLL));
printf("enter rollno name mark\n");
scanf("%d%s%f",&new->rollno,new->name,&new->mark);
new->next=0;
if(*ptr==0)
	*ptr=new;
else
{
SLL *last=*ptr;
while(last->next)
	last=last->next;
last->next=new;
}
}

void addMiddle(SLL **ptr)
{
SLL *new,*pos;
new=malloc(sizeof(SLL));
printf("enter the rollno name mark\n");
scanf("%d%s%f",&new->rollno,new->name,&new->mark);
if((*ptr==0) || (new->rollno<((*ptr)->rollno)))
{
new->next=*ptr;
*ptr=new;
}
else
{
pos=*ptr;
while((pos->next!=0) && ((new->rollno)>(pos->next->rollno)))
	pos=pos->next;
}
new->next=pos->next;
pos->next=new;

}

void searchNode(SLL *ptr)
{
int num;
printf("enter the roll no to search\n");
scanf("%d",&num);

while(ptr)
{
if(num==ptr->rollno)
{
	printf("found\n");
	printf("%d %s %f",ptr->rollno,ptr->name,ptr->mark);
	return;
}
	ptr=ptr->next;
}

printf("not found\n");
}

void sortData(SLL *ptr)
{
SLL *p1=ptr,*p2,t;
int i,j,c=countNode(ptr);
for(i=0;i<c-1;i++)
{
p2=p1->next;
for(j=0;j<c-i-1;j++)
{
if(strcmp(p1->name,p2->name)>0)
{
t.rollno=p1->rollno;
strcpy(t.name,p1->name);
t.mark=p1->mark;

p1->rollno=p2->rollno;
strcpy(p1->name,p2->name);
p1->mark=p2->mark;

p2->rollno=t.rollno;
strcpy(p2->name,t.name);
p2->mark=t.mark;

}
p2=p2->next;
}
p1=p1->next;
}
}

void delNode(SLL **ptr)
{
int num;
printf("enter the rollno\n");
scanf("%d",&num);
SLL *del=*ptr,*prev;
while(del)
{
if(num==(del->rollno))
{
if(*ptr==del)
	*ptr=del->next;

else 

prev->next=del->next;
free(del);
return;
}
prev=del;
del=del->next;
}
printf("not found\n");
}

void reverseLink(SLL **ptr)
{

int c=countNode(*ptr);
if(c>1)
{
	int i;
SLL *t=*ptr;
SLL **a=malloc(sizeof(SLL*)*c);
for(i=0;i<c;i++)
{
a[i]=t;
t=t->next;
	
}

for(i=c-1;i>0;i--)
{
a[i]->next=a[i-1];

}
a[0]->next=0;
*ptr=a[c-1];
}

}
