#include<stdio.h>

struct Car{
	char model[50];
	int year;
	float price; 
}; 

int main(){
	struct Car myCar;
	
	strcpy(myCar.model,"Toyota Camry");
	myCar.year = 2015;
	myCar.price = 850000000; 
	
	printf("Thong tin xe: \n");
	printf("Model: %s\n",myCar.model);
	printf("Nam san xuat: %d\n", myCar.year);
	printf("Gia: %.2f VND\n", myCar.price);
	
	return 0; 
} 
