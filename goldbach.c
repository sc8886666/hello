#include<stdio.h>

int prime(int x){
	int i;
	for(i=2;i<=x-1;i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}

int goldbach(int num){
	int a,b;
	
	for(a=2;a<=0.5*num;a++){
		b=num-a;
		if(prime(a)==1&&prime(b)==1){
			return 1;
		}
	}
	
	return 0;
}


int main(){
	int num;
	
	while(1){
		printf("输入一个不小于4的偶数\n");
		scanf("%d",&num);
		
		if(num%2==0&&num>=4){
			int result=goldbach(num);
			
			if (result==1){
				printf("%d符合哥德巴赫猜想\n",num);
				break;
			}
			
		}
		else{
			printf("你输入的不符合条件，请重新输入\n");
		}
		
	}
	return 0;
}

