#include<stdio.h>
#include<stdlib.h>
#include<math.h>

double fun(double x){
	return (x*x-5);
}

int main(){
	double a,b,e;
	
	printf("输入你想要的区间端点（端点在2到3之间）和精度要求\n");
	scanf( "%lf %lf %lf",&a,&b,&e);
		
	double findRoot(double,double,double);
	
	double root=findRoot(a,b,e);
	printf("The result is %.8lf\n",root);

	system("pause");
	return 0;	
}

double findRoot(double a,double b,double e){
	
	double mid;
	mid=0.5*(a+b);           
	int count=0;
	
	while(fabs(a-b)>=e){
		mid=0.5*(a+b);

		if(fun(a)*fun(mid)<=0){
				b=mid;
				count++;
			}
			else if(fun(b)*fun(mid)<=0){
				a=mid;
				count++;
			}
	}
	printf("Iteration count is %d\n",count);
	return (a+b)/2.0;
}
