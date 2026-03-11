#include<stdio.h>
int main(){
	int a,b,i;
	int d=0;
	scanf("%d",&a);
	b=a;
	if(a==0){
		printf("0");
	}
	while(a!=0)
	{
		a=a/10;
		d++;
	}
	int arr[d];
	a=b;
	for(i=0;i<d;i++)
	{
		arr[i]=b%10;
		b=b/10;
	}
	for(i=d-1;i>=0;i--)
	{
		printf("%3d",arr[i]);
	}
	return 0;
}
