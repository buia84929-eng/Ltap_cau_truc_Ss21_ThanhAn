#include<stdio.h>
#include<string.h> 

struct Address{
	char street[100];
	char city[50];
	int zip; 
}; 

struct Person{
	char name[50];
	int age;
	struct Address address; 
}; 

int main(){
	struct Person person1;
	
	printf("Nhap ten:");
	fgets(person1.name, sizeof(person1.name), stdin);
	person1.name[strcspn(person1.name,"\n")] = '\0'; 
	printf("\nMoi ban nhap tuoi:");
	scanf("%d",&person1.age);
	getchar(); 
	printf("\nMoi nhap dia chi cu the: \n");
	printf("\n1.Ten Duong: ");
	fgets(person1.address.street,sizeof(person1.address.street),stdin);
	person1.address.street[strcspn(person1.address.street,"\n")] = '\0'; 
	printf("\n2.Ten thanh pho: ");
	fgets(person1.address.city,sizeof(person1.address.city),stdin);
	person1.address.city[strcspn(person1.address.city,"\n")] = '\0'; 
	printf("\n3.Ma zip: ");
	scanf("%d",&person1.address.zip); 
	
	printf("\n------------------\n");
	printf("Ten: %s\n",person1.name);
	printf("Tuoi: %d\n",person1.age);
	printf("Dia chi: %s - %s - %d", person1.address.street,person1.address.city,person1.age);
} 
