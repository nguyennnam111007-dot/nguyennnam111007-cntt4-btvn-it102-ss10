#include <stdio.h>
int main (){
	int i, n;
	int count = 0;
	int searchValue;
	
	printf("Nhap so mang ban muon chon :");
	scanf("%d", &n);
	int a[n];
	
	for(i = 0; i < n ; i++){
		printf("Nhap phan tu mang :");
		scanf("%d", &a[i]);
	}
	printf("Nhap gia tri can tim :");
	scanf("%d",&searchValue);
	 for (i = 0 ; i <n ; i ++){
	 	if(a[i] == searchValue){
	 		count++;
		 }
	 	
	 }
	if (count > 0 ){
	
	printf("So %d xuat hien %d lan trong mang . \n ", searchValue, count );
	}else{
		printf("khong tim thay %d trong mang .\n", searchValue);
	}
       return 0; 
}
