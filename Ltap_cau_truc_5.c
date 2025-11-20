#include<stdio.h>

struct Product{
	char name[50];
	float price; 
	int quantity; 
};
int main(){
	struct Product product[5];
	
	for (int i = 0; i < 3; i++){
		
		printf("Please enter product.name: ");
		fgets(product[i].name, sizeof(product[i].name), stdin);
		printf("Please enter product price: ");
		scanf("%f",&product[i].price);
		printf("Please enter product quantity: ");
		scanf("%d",&product[i].quantity);
		getchar(); 
	} 
	float  total = 0;
	
	for(int i = 0; i < 3; i++){
	total += (product[i].price * product[i].quantity); 
    }  
     
    printf("Tong gia tri cua cac san pham la %.2f",total);
	return 0; 
} 
