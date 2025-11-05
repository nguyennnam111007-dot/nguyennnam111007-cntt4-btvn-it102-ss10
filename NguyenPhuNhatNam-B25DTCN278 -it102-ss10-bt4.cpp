#include <stdio.h>
int main (){
	int n , i , j;
	
	int temp;
	
	printf("Nhap so mang ban muon chon :");
	scanf("%d", &n);
	int a[n];
	
	for(i = 0; i < n ; i++){
		printf("Nhap phan tu mang :");
		scanf("%d", &a[i]);
	}
	for(i = 0 ; i <n -1 ; i++){
	
	    for(j = 0 ; j <n -1-j; j ++){
			if(a[j]>a[j +1]){
				temp = a[j];
				a[j]= a[j+1];
				a[j +1]= temp;
			}
		}
    }  
	
	printf("Mang sau khi sap xep theo thu tu :\n");
	for(i = 0 ; i <n  ; i ++){
		printf("%d\t", a[i]);
	}
}

