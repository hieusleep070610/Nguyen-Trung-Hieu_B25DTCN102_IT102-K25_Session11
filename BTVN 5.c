#include <stdio.h>

int main() {
    int arr[]= {3,53,32,63,2};
    int x,i;
    int n = sizeof(arr) / sizeof(int);

    printf("Nhap chuoi can tim: ");
    scanf("%d",&x);

    int found = -1;

    for ( i = 0; i < n; i++) {
        if (arr[i]==x) {  
            found = i;
            break;
        }
    }

    if (found != -1) {
        printf("Tim thay %d tai vi tri %d.\n", x, found);
    } else {
        printf("Khong tim thay %d trong mang.\n", x);
    }

    return 0;
}

