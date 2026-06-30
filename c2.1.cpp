//Stack
//Array implementation
#include<stdio.h>
#include<stdlib.h>
void push();
void pop();
void peek();
void display();
#define size 5
int stack[size];
int top=-1;
int main()
{
	int ch;
	printf("Choices:\n");
	printf("1.Push\n2.Pop\n3.Peek\n4.Display\n5.Exit\n");
	while(1){
    	printf("What do you want to do?\n");
    	scanf("%d",&ch);
    	switch(ch){
    		case 1:
				push();
				break;
			case 2:
        		pop();
		    	break;
		    case 3:
		    	peek();
		    	break;
			case 4:
		    	exit(0);
		    	break;
		    default:
		    	printf("Invalid!");
		    	break;
        }
	}
	return 0;
}
void push()
{
	int x;
	printf("Enter the element you want to push:\n");
	scanf("%d",&x);
	if(top>size-1)
    {
    	printf("Stack is full.\n");
	}else{	
		top++;
		stack[top]=x;
		printf("You pushed %d\n",x);
	}
}
void pop()
{
	int x;
   	if(top==-1)
    {
	    printf("Stack is empty.\n");
	}else{
	    x=stack[top];
	    top--;
		printf("You popped %d\n",x);
	}
}
void peek()
{
	int x;
    if(top==-1)
    {
    	printf("Stack is empty.\n");
	}else{
		x=stack[top];
		printf("You picked %d\n",x);
	}
}
void display()
{
	int i;
	printf("The elements in the stack are:\n");
	for(i=top;i>=0;i--)
	{
		printf("%d\n",stack[top]);
	}
}
