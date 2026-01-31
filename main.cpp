#include <stdio.h> //biblioteca de comunicação com o usuário
#include <stdlib.h> //biblioteca de alocação de espaço em memória
#include <locale.h> //biblioteca de alocações de texto por região 

int main()
{
	int opcao = 0; //definindo a variável 
	int x = 1;
	
	for(x = 1; x = 1;)
	{
		system("cls");
	
		setlocale(LC_ALL, "portuguese"); //definindo a linguagem
	
		printf("\n\n### Cartório da EBAC ###\n\n");
		printf("Escolha a Opção desejada do menu:\n\n");
		printf("\t1 - Registrar nomes\n");
		printf("\t2 - Consultar nomes\n");
		printf("\t3 - Deletar nomes\n\n");
		printf("Esse software é de livre uso dos alunos\n\n9");
		printf("opcao: ");
	
		scanf("%d", &opcao); //armazenando escolha do usuário 
	
		system("cls");
		
		switch(opcao)
		{
			case 1:
			printf("Você escolheu o registro de nomes!\n");
			system("pause");
			break;
			
			case 2:
			printf("Você escolheu consultar nomes!\n");
			system("pause");
			break;
			
			case 3:
			printf("Você escolheu deletar nomes!\n");
			system("pause");
			break;
			
			default:
			printf("Essa opção não está disponìvel!\n");
			system("pause");
			break;
		}
	
	}	
}
