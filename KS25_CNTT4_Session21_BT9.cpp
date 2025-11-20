#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct {
	int id ;
	char name[50];
	float price ;
}Dish;

void displayMenu(Dish *dishs ,int length){
	if(length <= 0){
		printf("Danh sach mon an trong !\n");
		return ;
	}
	printf("_________MENU MON AN__________\n");
	for(int i = 0 ; i < length ; i++){
		printf("ID : %d | Name : %s | Price : %.2f \n",dishs[i].id,dishs[i].name,dishs[i].price);
	}
	printf("\n");
	
}

void addElement(Dish *dishs,int *length){
	
	int index , value ;
	do{
		printf("NHap vi tri muon them (0 -> %d ) : ",*length -1);
		scanf("%d",&index);
	}while(index < 0 || index >= *length);
	
	for(int i = *length ; i >= index ; i--){
		dishs[i] = dishs[i-1];
	}
	Dish newDish ;
	printf("Nhap ma mon an : ");
	scanf("%d",&newDish.id);
	getchar();
	
	printf("Nhap ten mon an : ");
	fgets(newDish.name,sizeof(newDish.name),stdin);
	newDish.name[strcspn(newDish.name,"\n")] = 0 ;
	
	printf("NHap gia mon an : ");
	scanf("%f",&newDish.price);
	
	dishs[index] = newDish;
	(*length)++;
	printf("Them mon an thanh cong \n");
	
}

void updateElement(Dish *dishs,int length){
	int index ,value ;
	
	do {
		printf("Nhap vi tri muon cap nhat : ");
		scanf("%d",&index);
	}while(index < 0 || index >= length);
	
	Dish newDish ;
	printf("Nhap ma mon an can update : ");
	scanf("%d",&newDish.id);
	getchar();
	
	printf("Nhap ten mon an can update  : ");
	fgets(newDish.name,sizeof(newDish.name),stdin);
	newDish.name[strcspn(newDish.name,"\n")] = 0 ;
	
	printf("NHap gia mon an can update : ");
	scanf("%f",&newDish.price); 
	
	dishs[index] = newDish ;
	printf("Cap nhat mon an thanh cong \n");
}

void deleteElement(Dish *dishs,int *length){
	int index ;
	
	do {
		printf("Nhap vi tri muon xoa : ");
		scanf("%d",&index);
	}while(index < 0 || index >= *length);
	
	for(int i = index ; i < *length - 1 ; i++){
		dishs[i] = dishs[i+1];
	}
	(*length)--;
	printf("Xoa phan tu thanh cong \n");
}

void sortPrice(Dish *dishs,int length){
	for(int i = 0 ; i < length -1 ; i++){
		for(int j = 0 ; j < length - 1 - i ; j++){
			if(dishs[j].price > dishs[j+1].price){
				Dish tmp = dishs[j];
				dishs[j] = dishs[j+1];
				dishs[j+1] = tmp ;
			}
		}
	}
	printf("Sap xep thanh cong !");
}

void searchName(Dish *dishs,int length){
	char name[50];
	printf("NHap ten mon an muon tim : ");
	fgets(name ,sizeof(name),stdin);
	name[strcspn(name,"\n")] = 0 ;
	
	for(int i = 0 ; i < length ; i++){
		if(strcmp(dishs[i].name , name) == 0){
			printf("Da tim thay mon an : \n");
			printf("ID : %d | Name : %s | Price : %.2f \n",dishs[i].id,dishs[i].name,dishs[i].price);
			return ;
		}
	}
	printf("Khong tin thay mon an : %s \n",name);
}

int main (){
	int n = 100 ,choice =0 , length = 5 ;
	Dish *dishs = (Dish*) malloc(sizeof(Dish) * n );
	
	if(dishs == NULL){
		printf("Bo nho khong du !");
		return 0;
	}
	dishs[0].id = 1;
	strcpy(dishs[0].name,"Pho bo");
	dishs[0].price = 30000;
	
	dishs[1].id = 2;
	strcpy(dishs[1].name,"Pho ga");
	dishs[1].price = 25000;
	
	dishs[2].id = 3;
	strcpy(dishs[2].name,"Pho Kobe");
	dishs[2].price = 300000;
	
	dishs[3].id = 4;
	strcpy(dishs[3].name,"Pho ngan");
	dishs[3].price = 25000;
	
	dishs[4].id = 5;
	strcpy(dishs[4].name,"Pho sot vang");
	dishs[4].price = 40000;
	
	
	
	
	
	
	do {
		printf("______________MENU________________\n");
		printf("1. In ra danh sach mon an \n");
		printf("2. Them 1 phan tu vao vi tri bat ky \n");
		printf("3. Cap nhat phan tu vi tri bat ky \n");
		printf("4. Xoa phan tu tai vi tri bat ky \n");
		printf("5. Sap xep mon an theo gia (tang dan | giam dan) \n");
		printf("6. Tim kiem mon an theo ten \n");
		printf("7. Thoat \n");
		
		printf("Nhap vao lua chon cua ban : ");
		scanf("%d",&choice);
		getchar();
		
		switch(choice){
			case 1 : {
				displayMenu(dishs,length);
				break;
			}
			case 2 : {
				addElement(dishs,&length);
				break;
			}
			case 3 : {
				updateElement(dishs,length);
				break;
			}
			case 4 : {
				deleteElement(dishs,&length);
				break;
			}
			case 5 : {
				sortPrice(dishs,length);
				break;
			}
			case 6 : {
				searchName(dishs,length);
				break;
			} 
			case 7 : {
				printf("Tam biet !!!\n");
				break;
			}
			default : {
				printf("Lua chon khong dung !\n");
				break;
			}
		}
		
	}while(choice != 7);
	
	
	
	free(dishs);
	
}
