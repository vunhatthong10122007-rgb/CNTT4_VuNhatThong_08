#include <stdio.h>

int main() {
	int i,j,n,arr[100];
	char confirm='Y';
	int choice;
	while (confirm == 'Y' || confirm == 'y'){
		printf("\n=======================MENU=======================\n");
		printf("1. Nhap so luong phan tu va gan gia tri.\n");
		printf("2. In cac gia tri trong mang.\n");	
		printf("3. Tinh tong cac so nguyen to trong mang.\n");
		printf("4. In cac phan tu co index la so le.\n");
		printf("5. Them mot phan tu vao cuoi mang.\n");	
		printf("6. Xoa phan tu o 1 vi tri cu the.\n");
		printf("7. Sap xep mang theo thu tu giam dan (bubble sort). \n");
		printf("8. Kiem tra su ton tai trong mang .\n");
		printf("9. In cac phan tu xuat hien dung 1 lan.\n");
		printf("10. Cap nhat tat ca so am thanh 0.\n");
		printf("====================================================\n");
		printf("Moi ban nhap lua chon: \n");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("nhap so phan tu:");
				scanf("%d", &n);
				for(i=0;i<n;i++){
					if(n<1 || n>100){
						printf("Vui long nhap lai:");
						break;
					}
				}
				for(i=0;i<n;i++){
					printf("arr[%d]:", i);
					scanf("%d", &arr[i]);
				}
				break;
			case 2:{
				if(n == 0){
					printf("mang rong\n");
				}
				printf("mang hien tai: ");
				for(int i = 0; i < n;i++){
					printf("arr[%d] = %d\n",i,arr[i]);
				}
				break;
			}
			case 3:
				break;
			case 4:{
				if (n == 0) {
        			printf("mang rong\n");
        			break;
    			}
    			int sum = 0;
    			for (int i = 0; i < n; i++) {
        			if (arr[i] % 2 != 0) {
            		sum += arr[i];
        			}
    			}
    			printf("Tong cac gia tri le trong mang: %d\n", sum);
    			break;
			}
			case 5:{
    			if (n >= 100) {
        			printf("Mang da bi day!\n");
        			break;
    			}
    			int x;
    			printf("Nhap gia tri can chen vao cuoi mang: ");
    			scanf("%d", &x);
				arr[n] = x;
    			n++;  
    			printf("Mang sau khi chen %d vao cuoi:\n", x);
    			for (int i = 0; i < n; i++) {
        		printf("arr[%d] = %d\n", i, arr[i]);
    			}
    			printf("\n");
			}
    			break;
			case 6: {
    			if (n == 0) {
        			printf("Mang rong!\n");
        			break;
   			 	}
    			int index;
    			printf("Nhap vi tri can xoa (0 den %d): ", n-1);
    			scanf("%d", &index);

    			if (index < 0 || index >= n) {
        			printf("Vi tri khong hop le! Vui long nhap tu 0 den %d.\n", n-1);
        			break;
    			}			

    			for (int i = index; i < n - 1; i++) {
       				arr[i] = arr[i + 1];
    			}
    			n--;  

    			printf("Mang sau khi xoa phan tu tai vi tri %d:\n", index);
    			for (int i = 0; i < n; i++) {
        			printf("arr[%d] = %d\n", i, arr[i]);
    			}		
    			printf("\n");
    			break;
				}
			case 7:
				if (n == 0) {
        			printf("mang rong\n");
        			break;
    			}
    			for (int i = 0; i < n - 1; i++) {
        			for (int j = 0; j < n - i - 1; j++) {
            			if (arr[j] < arr[j + 1]) {  
                			int temp = arr[j];
                			arr[j] = arr[j + 1];
                			arr[j + 1] = temp;
            			}
        			}
    			}
				printf("mang da duoc sap xep nho dan: \n");
				for(int i = 0; i < n;i++){
				printf("arr[%d] = %d\n",i,arr[i]);
				}
				printf("\n");
				break;
			case 8:{
				if (n == 0) {
        			printf("mang rong\n");
        			break;
    			}
    			int x;
    			printf("Nhap gia tri can tim: ");
    			scanf("%d", &x);
    			int vi_tri = 0;
    			
    			for (int i = 1; i < n; i++) {
        			if (arr[i] == x) {
           				 vi_tri = i;
            			break;  
        			}
    			}
    			if (vi_tri != 0) {
        			printf("Phan tu %d ton tai trong mang tai vi tri: %d\n", x, vi_tri);
    			} else {
        			printf("Phan tu %d khong ton tai trong mang\n", x);
    			}
				
		}break;
			case 9:	
				break;
			case 10:
				default:
			printf("\nvui long nhap tu 1-10:");									
		}
		printf("Ban co muon nhap tiep khong (Y/N) :");
		scanf(" %c", &confirm);
	}
}

