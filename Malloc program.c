#include <stdlib.h>
#include <stdio.h>
int main()
{
  int*p=malloc(5* sizeof(int));
 for(int i=0;i<=4;i++)
 {
    p[i]=3+i;
 }
 for(int i=0;i<=4;i++)
 {
    printf("%d",p[i]);
 }
 free (p);
 return 0;
}
