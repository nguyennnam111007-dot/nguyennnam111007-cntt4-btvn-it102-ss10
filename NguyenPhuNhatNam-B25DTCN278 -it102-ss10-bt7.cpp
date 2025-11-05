#include <stdio.h>
int main (){
	int arr[]= {1,2,3,4,5,6,7,8,9,10};
	int length= sizeof(arr)/sizeof(arr[0]);
	printf("Mang hien tai :");
	for (int i =0 ; i< length ;i ++){
		printf("%d",arr[i]);
		
	}
	int top = 0 , bot = length , mid ;
	
	int value, found = -1;
	printf ("\nEntenr value want search:");
	scanf("%d", &value);
	while(top <= bot){
		mid = ( top + bot )/2;
		if (arr[ mid]==value){
			found = mid ;
			break;
			
		}else if (value > arr[mid]){
			top = mid +1;
			
		}else {
			bot = mid - 1;
			
		}
	}
	if (found == -1 ){
		printf("Khong tim thay ");
	}else {
		printf ("Tim thay %d tai vi tri %d ", value , found);
	}
	return 0;
}
