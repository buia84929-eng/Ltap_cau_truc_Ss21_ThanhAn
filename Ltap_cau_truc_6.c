#include<stdio.h>
#include<string.h>

struct Student{
	char name[50];
	int age;
	float grade;
};

int main(){
	struct Student students[5];
	
	for (int i = 0; i < 5; i++){
		printf("Nhap ten sinh vien: ", i+1);
		fgets(students[i].name, sizeof(students[i].name), stdin);
		printf("Nhap tuoi: ");
		scanf("%d",&students[i].age);
		printf("Nhap diem trung binh: ");
		scanf("%f",&students[i].grade);
		getchar();
		printf("\n");
	}
	char searchName[50];
	printf("Nhap ten sinh vien can tim: ");
	
	int found = 0;
	for(int i = 0; i < 5; i++){
		if(strcmp(students[i].name,searchName)==0){
			printf("\n========Thong tin sinh vien tim thay======\n");
			printf("Ten: %s",students[i].name);
			printf("Tuoi: %d\n",students[i].age);
			printf("Diem trunbg binh: %.2f\n",students[i].grade);
			found = 1;
			break;
		}
	}
	if(!found){
		printf("\nKhong tim thay sinh vien ten \"%s\"\n",searchName);
	}
	return 0;
}
