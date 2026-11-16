#include <stdio.h>
#include <stdlib.h>
#define MAX 5

void push(int item,int s[],int *top){
   if (*top==MAX-1){
    printf("Stack is overflow\n");
    return ;
   }
   else
   {
       *top++;
       s[*top]=item;
   }
}

void pop(int s[],int *top){
   if(*top==-1){
    printf("Stack is underflow\n");
   }
   else{
    printf("Deleted item is : %d\n",*top);
    *top--;
   }
}

void display(int s[],int *top){
   int i;
   for(i=*top;i>=0;i--){
    printf("%d",s[*top]);
   }
}



int main(){
  int choice,item,n,s[MAX];
  int top=-1;
  for(;;){
    printf("1.push  2.pop\n");
    printf("3.display  4.exit\n");
    printf("Enter the choice\n");
    scanf("%d",&n);
    switch(n){
      case 1:
        printf("Enter the element to be inserted\n");
        scanf("%d",&item);
        push(item,s,&top);
        break;
      case 2:
        pop(s,&top);
        break;
      case 3:
        display(s,&top);
        break;
      case 4:
        return 0;
      default :
        printf("Invalid choice");
    }
  }
return 0;

}
