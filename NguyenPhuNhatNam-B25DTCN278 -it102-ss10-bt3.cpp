#include <stdio.h>
int main() {
	
    int n, x, i;
    int found = 0; 
    printf("Nhap so mang cua ban :\n ");

   
    scanf("%d", &n);
    int a[n];

  
    for (i = 0; i < n; i++) {
    	printf("Nhap phan tu mang :\n");
        scanf("%d", &a[i]);
    }

   
    scanf("%d", &x);

   
    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("%d\n", i);
            found = 1;
            break;
        }
    }

    
    if (!found) {
        printf("Khong tim thay\n");
    }

    return 0;
}
