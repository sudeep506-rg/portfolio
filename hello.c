#include <stdio.h>

/*void large(int a, int b){
   if(a>b){
      printf("%d is greater.\n", a);
   } else{
     printf("%d is greater.\n", b);
   }
}*/

/*int sum_n(int n){
   if(n==0){
     return 0;
   } else{
      return n+sum_n(n-1);
   }
}*/

/*int fact(int n){
  if(n==1){
     return 1;
  } else{
     return n * fact(n-1);
  }
}*/

/*int large_array(int n, int a[n]){
    int lg=a[0];
    for(int i=0; i<n; i++){
       if(a[i]>a[0]){
         lg=a[i];
       }
    }
    return lg;
  
}*/

void average(int n, int a[n]){
	
   
   int avg;
   int sum=0;
   for(int i=0; i<n; i++){
      sum+=a[i];
      
   }
   avg=(sum)/n;
   printf("%d is the average of the array:", avg);
 
}

int main(){
	  
	 /*int a, b;
	 printf("Enter the number:");
	 scanf("%d %d", &a, &b);
	 
	 large(a, b);*/
	 
	 /*int n;
	 printf("Enter a number:");
	 scanf("%d", &n);
	 
	 printf("Sum up to %d = %d\n", n, sum_n(n));*/
	 
	 /*int n;
	 printf("Enter the number: ");
	 scanf("%d", &n);
	 
	 printf("Factorial upto %d = %d", n, fact(n));*/
	 
	 
	 /*int n;
	 printf("Enter the size of array:");
	 scanf("%d", &n);
	 
	 int b[n];
	 printf("Enter the numbers in the array:\n ");
	 for(int i=0; i<n; i++){
	    scanf("%d", &b[i]);
	 }
	 printf("Largest element = %d", large_array(n, b));*/
	 
	 int n;
	 printf("Enter the size of array:");
	 scanf("%d", &n);
	 
	 int b[n];
	 printf("Enter the numbers in the array:\n ");
	 for(int i=0; i<n; i++){
	    scanf("%d", &b[i]);
	 }
	 average(n, b);
	  
	  
	return 0;
}
 	



