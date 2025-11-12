#include <stdio.h>
#include <string.h>

struct Address {
	char street[50];
	char city[50];
	int number;
};

struct Person {
	char name[50];
	int age;
	struct Address endereco;
};

int main()

{
	struct Person persons[3];
	
	for(int i = 0; i < 3; i++) {
		printf("\n--- Cadastro da %d pessoa ---\n", i + 1);

		printf("name: ");
		fgets(persons[i].name, 50, stdin);
		persons[i].name[strcspn(persons[i].name, "\n")] = '\0';

		printf("age: ");
		scanf("%d", &persons[i].age);
		getchar();

		printf("street: ");
		fgets(persons[i].endereco.street, 50, stdin);
		persons[i].endereco.street[strcspn(persons[i].endereco.street, "\n")] = '\0';

		printf("Number: ");
		scanf("%d", &persons[i].endereco.number);
		getchar();

		printf("city: ");
		fgets(persons[i].endereco.city, 50, stdin);
		persons[i].endereco.city[strcspn(persons[i].endereco.city, "\n")] = '\0';
	}

	printf("\n===== Dados das pessoas cadastradas =====\n");
	for (int i = 0; i < 3; i++) {
		printf("\nPessoa %d:\n", i + 1);
		printf("name: %s\n", persons[i].name);
		printf("age: %d\n", persons[i].age);
		printf("Address: Street %s, %d - %s\n",
		       persons[i].endereco.street,
		       persons[i].endereco.number,
		       persons[i].endereco.city);
	}
	return 0;
}