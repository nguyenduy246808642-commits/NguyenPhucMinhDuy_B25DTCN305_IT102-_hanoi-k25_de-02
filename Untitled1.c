#include<stdio.h>
int main(){
	int n;
	int arr[100];	
	int choice;
	int i,j;
	int sorted=0;
	int flag=-1;
	do{
		printf("\n===============MENU===============\n");
		printf("\n1.Nhap gia tri phan tu va gia tri cho tung mang\n");
		printf("\n2.In ra cac gia tri cac phan tu trong mang\n");
		printf("\n3.In cac so la so hoan hao trong mang\n");
		printf("\n4.Tim gia tri lon nhat trong mang\n");
		printf("\n5.Them moi mot phan tu trong mang\n");
		printf("\n6.Xoa phan tu tai mot vi tri\n");
		printf("\n7.Sap xep theo thu tu giam dan\n");
		printf("\n8.Tim kiem va hien thi vi tri cua mot phan tu\n");
		printf("\n9.In mang cho so chan dung truoc, le dung sau ma khong lam thay doi nhung gia tri ban dau\n");
		printf("\n10.Sap xep mang theo thu tu nguoc lai\n");
		printf("\n==================================\n");
		printf("\nNhap lua chon cua ban:");
		scanf(" %d",&choice);
		switch(choice){
			case 1:{
				if(n<0 || n>100){
				printf("phan tu khong hop le!");
			}
			
			printf("nhap phan tu:");
			scanf("%d",&n);
			for(i=0; i<n; i++){
				printf("arr[%d] ",i);
				scanf("%d",&arr[i]);
			}
				break;
			}
			case 2:{
				if(n==0){
					printf("Khong hop le!");
				}
				printf("So phan tu co trong mang la:\n");
				for(i=0; i<n; i++){
					printf(" %d",arr[i]);
				}
				break;
			}
			case 3:{
				printf("e chua lam dc :()");
				break;
			}
			case 4:{
				if(n == 0){
					printf("Khong hop le!");
					
				int max=0;
				for(i=0; i<n; i++){
					if(arr[i]>max){
					max=arr[i];
					}
					printf("Gia tri lon nhat la:%d\n",max);
				}
				break;
			}
			case 5:{
					if(n >= 100){
					printf("mang da day!!");
					break;
				}
				
				int index,value;
				printf("nhap chi so can chen:\n ");
				scanf("%d",&index );
				printf("nhap gia tri can chen: \n");
				scanf("%d",&value);
				if(index < 0 || index > n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for( i = n; i > index;i--){
					arr[i] = arr[i-1];
				}
				arr[index] = value;
				n++;
				printf("da chen phan tu %d vao chi so %d \n",value,index);
				break;
	     	}
			case 6:{
			        if(n == 0){
					printf("mang rong\n");
					break;
				}
				int index;
				printf("vi tri can xoa: ");
				scanf("%d",&index);
				if(index < 0 || index >= n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for( i = index;i < n -1;i++){
					arr[i] = arr[i+1];
				}
				n--;
				printf("da xoa phan tu tai chi so %d \n",index);
				break;
			}
			case 7:{
				break;
			}
			case 8:{
				int x;
				if(sorted==0){
					for(i=0; i<n; i++){
						if(arr[i]==x){
							printf("so can tim o vi tri:%d\n",i);
							flag=1;
						}
					}
					if(flag==-1){
						printf("khong tim thay so x\n");
					}
				break;
			}
			case 9:{
				break;
			}
			case 10:{
				if(n == 0){
					printf("mang rong\n");
					break;
				
				printf("sap xep theo thu tu nguoc lai la:\n");
				for(i=0; i<n; i++){
					for(j=0; j<n-1-i; j++){
						if(arr[j+1]>arr[j]){
							int temp=arr[j];
							arr[j]=arr[j+1];
							arr[j+1]=temp;
						}
					}
				}
				printf("mang sau khi sap xep la:\n");
				 for (i = 0; i < n; i++) {
                 printf("%d ", arr[i]);
				break;
			}
			}
		}
		
	}
}
}
  } while(1);
  return 0;
}
   



