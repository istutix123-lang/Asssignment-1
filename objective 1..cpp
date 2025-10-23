#include<stdio.h>
//function to check if a no. is armstrong
int isArmstrong(int a){
	int t,sum=0,count=0;
	t=a;
	while(t>0){
		count++;
		t/=10;
	}
	t=a;
	while(t>0){
		int rem=t%10;
		int npow=1;
		for(int i=0;i<count;i++){
		npow=npow*rem;
			
		}sum=sum+npow;
		t/=10;
	}if(sum==a){
	return 1;

}else{
	return 0;
}
}
//function to check if a no. is adams number

int isAdams(int n){
	int t,sum=0,rev=0,revofrevsq=0;
	t=n;
	while(t>0){
		int rem=t%10;
		rev=rev*10+rem;
		t/=10;
	}int revsq=rev*rev;
	int sq=n*n;
	printf("%d\n",sq);
	printf("%d\n",revsq);
	t=n;
	while(revsq>0){
		int rem1=revsq%10;
		revofrevsq=revofrevsq*10+rem1;
		revsq/=10; 
	}printf("%d\n",revofrevsq);
	if(sq==revofrevsq){
		return 1;
	}else{
		return 0;
	}
}
 
 // function to check if a no is prime

int isPrime(int n){
	int t,a=1,count=1;
	t=n;
	while(a<t){
		if(t%a==0){
			count++;
		}
		a++;
	}if(count==2){
		return 1;
	}else{
		return 0;
	}
}

//function to check if a no. is prime and palindrome

int isPrimePalindrome(int n){
	int t,a=1,count=1;
	t=n;
	while(a<t){
		if(t%a==0){
			count++;
		}
		a++;
	}if(count==2){
		int t,rev=0;
	t=n;
	while(t>0){
		int rem=t%10;
		rev=rev*10+rem;
		t/=10;
	}if(n==rev){
		return 1;
	}
	}else{
		return 0;
	}
}
// main menu-driven program

int main(){
	int choice,num;
	do{
		printf("\n=====MENU=====\n");
		printf("1.Check Armstrong Number\n");
		printf("2.Check Adams Number\n");
		printf("3.Check Prime Palindrome Number\n");
		printf("4.Exit\n");
		printf("enter your choice");
		scanf("%d",&choice);
		if(choice==4){
			printf("Exiting program.Goodbye!\n");
			break;
		}
		printf("Enter a number:");
		scanf("%d",&num);
		
		switch(choice){
			case 1:
				if(isArmstrong(num))
				  printf("%d is an Armstrong number.\n",num);
				else
				  printf("%d is NOT an Armstrong number.\n",num);
				break;
			case 2:
				if(isAdams(num))
				  printf("%d is an Adams number.\n",num);
				else
				  printf("%d is NOT an Adams number.\n",num);
				break;
			case 3:
				if(isPrimePalindrome(num))
				  printf("%d is a Prime Palindrome number.\n",num);
				else
				  printf("%d is NOT a Prime Palindrome number.\n",num);
				break;
			default:
				printf("Invalid choice! Please select between 1-4.\n");
		}
	}while(choice!=4);
	return 0;
}
