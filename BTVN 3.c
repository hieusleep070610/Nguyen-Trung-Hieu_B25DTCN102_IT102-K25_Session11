#include <stdio.h>

int main() {
    int arr[] = {2, 5, 8, 12, 15, 20, 25, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    int x;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    int left = 0, right = n - 1;
    int mid;
    do{
		mid = left + (right-left)/2;
		if(x>arr[mid]){
			left = mid + 1;
		}
		if(x<arr[mid]){
			right = mid - 1;
		}
	}while(arr[mid]!=x && left != right);
	if(arr[mid]==x){
		printf("Phan tu co chi so %d co gia tri bang %d\n",mid,x);
	}else{
		printf("Khong tim that phan tu co gia tri bang %d\n",x);
	}
	return 0;
}
