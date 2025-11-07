#include<stdio.h>
int main(){
	int arrNumber[100], number, i, max;
	int indexAdd, valueAdd, choice;
do{
	printf("\n------------------MENU----------------------\n");
	printf("1. Nhap so luong phan tu va gia tri phan tu trong mang\n");
	printf("2. In ra gia tri cac phan tu trong mang\n");
	printf("3. In cac phan tu co chi so chan trong mang\n");
	printf("4. In ra gia tri lon nhat cua cac phan tu trong mang\n");
	printf("5. Them moi mot phan tu vao vi tri cu the\n");
	printf("6. Xoa phan tu tai mot vi tri cu the\n");
	printf("7. Sap xep mang theo thu tu giam dan\n");
	printf("8. Kiem tra su ton tai cua phan tu trong mang\n");
	printf("9. In ra cac phan tu xuat hien dung mot lan\n");
	printf("10. Tim va in cac cap phan tu trong mang co tong bang k\n");
	printf("11. Thoat chuong trinh\n");
	printf(" Moi nhap lua chon\n");
	scanf("%d", &choice);
	switch(choice){
		case 1:
		printf(" Nhap so luong phan tu:");
		scanf("%d", &number);
		for(i = 0; i< number; i++){
			printf(" Phan tu arrNumber[%d]= ", i);
			scanf("%d", &arrNumber[i]);
		}
		break;
		case 2:
				printf(" Phan tu da nhap la");
			for(i = 0; i< number; i++){
				printf("%d", arrNumber[i]);
			}
			break;
		case 3:
				printf(" Cac phan tu so chan trong mang");
				for(i =0; i< number;i++){
				if(arrNumber[i] % 2==0){
					printf("%d",arrNumber[i] );
				}	
				}
			break;
		case 4:
			for(i = 0;i< number;i++ ){
				if(arrNumber[i] >max){
					max= arrNumber[i];
				}
			}
			printf(" Gia tri lon nhat trong mang: %d\n", max);
			break;
		case 5:
		    printf(" Nhap vi tri muon them vao mang");
			scanf("%d", &indexAdd);
			printf(" Nhap phan tu muon them vao mang");
			scanf("%d", &valueAdd);
			if(indexAdd<0 || indexAdd>0){
				printf(" Vi tri khong hop le");
			}else{ 
			for(i = number; i > indexAdd; i--){
				arrNumber[i]= arrNumber[i-1];
				
			}
			arrNumber[indexAdd]= valueAdd;
			number++;
			printf(" Da them phan tu %d vao vi tri %d\n", indexAdd, valueAdd);
			}		
			break;
		case 6:
			 printf(" Nhap vi tri muon xoa vao mang");
			scanf("%d", &indexAdd);
			if(indexAdd<0 || indexAdd>=0){
				printf(" Vi tri khong hop le");
			}else{ 
			for(i = number; i > indexAdd; i++){
				arrNumber[i]= arrNumber[i-1];
				
			}
			arrNumber[indexAdd]= valueAdd;
			number--;
			printf(" Da xoa tai vi tri %d\n", indexAdd);
			}		
			break;
		case 11:
			printf(" Thoat chuong trinh");
			break;
		default:
		    printf(" Lua chon khong hop le");		
				}
}while(choice!=11);
	
	
	return 0;
}
