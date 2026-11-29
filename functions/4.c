#include<stdio.h>
void swap(int *a, int *b, int *c);
void swap(int *a, int *b, int *c){
    int temp;
    temp = *a; 
    *a = *b;   
    *b = *c;   
    *c= temp;
}
    int main(){
    int l, m , n;
    printf("enter the numbers:");
    scanf("%d %d %d", &l, &m, &n);
    swap(&l, &m, &n);
    printf("the value of a is %d \nthe value of b is %d \nthe value of c is %d", l, m, n);

return 0;
}