#include<iostream>
#include<iomanip>

using namespace std;

int main()  
{   
	int cat, res, qt, pro, tip, m, h, anda, mega, mega1, mega2, mega3;  //variaveis de entrada e de atribuiçao
	int soma1, soma2, sup, w, mt;  //variaveis para soma
	float valor, valor1, valor2;  //variaveis para soma dos valores
 
	do
	{
		cout << "              AURA CONNECT" << endl; 
		cout << endl;
		cout << endl;
		cout << "selecione uma categoria (1 ou 2): " << endl;
		cout << endl;
		cout << "1- para voce" << endl; 
		cout << "2- para sua empresa" << endl; 

		cin >> cat;  //entrada das categorias

		if (cat == 1)  //se entrar com a categoria inicial
		{
			do  //estrutura de repetição para validação de pessoa fisica
			{
				cout << endl;
				cout << "voce e universitario?" << endl;
				cout << endl;
				cout << "1- sim" << endl;
				cout << "2- nao" << endl;

				cin >> res;  //entrando com os dados para quando for pessoa fisica

				if(res == 1)  //validando se a pessoa entrar como universitario 
				{
					do  //estrutura de repetiçao para validação dos dados 
					{
						cout << endl;
						cout << "quantas pessoas tem na sua casa? " << endl;
						cin >> qt;  //quantidade de pessoas na casa
						if(qt >= 1)
						{
							mega = (qt / 5) * 30;  //soma para quantos megas vai precisar 
						}
						else
						{  //validaçao se entrar com outro numero que nao seja 1 ou 2
							cout << "entrada invalida, digite novamente" << endl;
							cout << endl;
						}

					}
					while(qt < 1);
					do
					{
						cout << endl;
						cout << "Voce costuma trabalhar de casa? " << endl; 
						cout << "1- sim " << endl;
						cout << "2- nao " << endl;
						cin >> pro;  
						if(pro == 1)
						{
							mega1 = 30;   //quantidade de megas a mais caso trabalhe em casa
 
						}
						else if(pro == 2)
						{
							mega1 = 0;
						}
						else
						{
							cout << "entrada invalida, digite novamente" << endl;
							cout << endl;
						}
					}
					while(pro < 1 || pro > 2);  //a estrutura repete enquanto o numeros nao forem os pedidos
					cout << endl;
					do
					{
						cout << endl;
						cout << "Passa muito tempo jogando ou assistindo series? " << endl; //60
						cout << "1- sim " << endl;
						cout << "2- nao " << endl;
						cin >> tip;
						if(tip == 1)
						{
							mega2 = 60;  //quantidade de megas a mais

						}
						else if(tip == 2)
						{
							mega2 = 0;
						}
						else
						{
							cout << "entrada invalida, digite novamente" << endl;
							cout << endl;
						}
					}
					while( tip < 1 || tip > 2);

					cout << endl;

					do
					{
						cout << endl;
						cout << "Voce costuma escutar musica?" << endl; 
						cout << "1- sim " << endl;
						cout << "2- nao " << endl;
						cin >> h;
						if(h == 1)
						{
							mega3 = 30;
						}
						else if(h == 1)
						{
							mega3 = 0;
						}
						else
						{
							cout << "entrada invalida, digite novamente" << endl;
							cout << endl;

						}
					}
					while(h < 1 || h > 2);

					soma1 = (mega + mega1 + mega2 + mega3);  //soma dos megas para o plano basico 
					valor1 = (soma1 * 0.5) * 0.85;    //soma para o valor a pagar com o desconto para universitario

					//mostrando resultados
					cout << "              AURA CONNECT" << endl;
					cout << endl;
					cout << endl;
					cout << " PLANO BASICO" << endl;
					cout << " " << soma1 << " MEGAS" << endl;
					cout << " SPOTIFY PREMIUM" << endl;
					cout << " NETFLIX MOBILE" << endl;
					cout << " SORTEIO MENSAL" << endl;
					cout << fixed << setprecision(2);  //para sair somente o valor com as duas casas decimais
					cout << " POR " << valor1 << " REAIS" << endl;

					soma2 = (mega + mega1 + mega2 + mega3) * 1.2 ;  //soma dos megas para o plano premium
					valor2 = (soma1 * 0.5) * 0.85;       //soma para o valor a pagar no premium com o desconto para universitario

					cout << endl;
					cout << endl;
					cout << endl;
					cout << " PLANO PREMIUM" << endl;
					cout << " " << soma2 << " MEGAS" << endl;
					cout << " SPOTIFY PREMIUM" << endl;
					cout << " NETFLIX MOBILE" << endl;
					cout << " SORTEIO MENSAL" << endl;
					cout << fixed << setprecision(2);
					cout << " POR " << valor2 << " REAIS" << endl;

				}
				else if(res == 2)  //para quando nao entra como universitario
				{
					do
					{
						cout << endl;
						cout << "quantas pessoas tem na sua casa? " << endl;
						cin >> qt;
						if(qt >= 1)
						{
							mega = (qt / 5) * 30;
						}
						else
						{
							cout << "entrada invalida, digite novamente" << endl;
							cout << endl;
						}
					}
					while(qt < 1);
					do
					{
						cout << endl;
						cout << "Voce costuma trabalhar de casa? " << endl;
						cout << "1- sim " << endl;
						cout << "2- nao " << endl;
						cin >> pro;
						if(pro == 1)
						{
							mega1 = 30;

						}
						else if(pro == 2)
						{
							mega1 = 0;
						}
						else
						{
							cout << "entrada invalida, digite novamente" << endl;
							cout << endl;
						}
					}
					while(pro < 1 || pro > 2);
					cout << endl;
					do
					{
						cout << endl;
						cout << "Passa muito tempo jogando ou assistindo series? " << endl;
						cout << "1- sim " << endl;
						cout << "2- nao " << endl;
						cin >> tip;
						if(tip == 1)
						{
							mega2 = 60;

						}
						else if(tip == 2)
						{
							mega2 = 0;
						}
						else
						{
							cout << "entrada invalida, digite novamente" << endl;
							cout << endl;
						}
					}
					while( tip < 1 || tip > 2);

					cout << endl;

					do
					{
						cout << endl;
						cout << "Voce costuma escutar musica?" << endl;
						cout << "1- sim " << endl;
						cout << "2- nao " << endl;
						cin >> h;
						if(h == 1)
						{
							mega3 = 30;
						}
						else if(h == 1)
						{
							mega3 = 0;
						}
						else
						{
							cout << "entrada invalida, digite novamente" << endl;
							cout << endl;

						}
					}
					while(h < 1 || h > 2);

					soma1 = (mega + mega1 + mega2 + mega3);   //soma dos megas
					valor1 = (soma1 * 0.5);   //soma dos valores a pagar sem o desconto de universitario

					cout << "              AURA CONNECT" << endl;
					cout << endl;
					cout << endl;
					cout << " PLANO BASICO" << endl;
					cout << " " << soma1 << " MEGAS" << endl;
					cout << " SPOTIFY PREMIUM" << endl;
					cout << " NETFLIX MOBILE" << endl;
					cout << " SORTEIO MENSAL" << endl;
					cout << fixed << setprecision(2);
					cout << " POR " << valor1 << " REAIS" << endl;

					soma2 = (mega + mega1 + mega2 + mega3) * 1.2 ;
					valor2 = (soma1 * 0.5);

					cout << endl;
					cout << endl;
					cout << endl;
					cout << " PLANO PREMIUM" << endl;
					cout << " " << soma2 << " MEGAS" << endl;
					cout << " SPOTIFY PREMIUM" << endl;
					cout << " NETFLIX MOBILE" << endl;
					cout << " SORTEIO MENSAL" << endl;
					cout << fixed << setprecision(2);
					cout << " POR " << valor2 << " REAIS" << endl;
				}
				else
				{
					cout << "categoria invalida, digite novamente" << endl;
				}

			}
			while (res < 1 || res > 2);
		}
		else if(cat == 2) //para quando a pessoa entra como pessoa juridica(para empresa)
		{
			do
			{
				cout << endl;
				cout << "sua empresa possui quantos funcionarios? " << endl;
				cin >> qt;
				if(qt >= 1)
				{
					mega = (qt / 5) * 90;  //soma para saber os megas de acordo com a quantidade de funcionarios
				}
				else
				{
					cout << "entrada invalida, digite novamente" << endl;
					cout << endl;
				}
			}
			while(qt < 1);
			do
			{
				cout << endl;
				cout << "Tenho arquivos que precisam de protecao extra? " << endl;
				cout << "1- sim " << endl;
				cout << "2- nao " << endl;
				cin >> pro;
				if(pro == 1)
				{
					valor = 110;  //se a pessoa optar por proteção extra ela paga 110 reais a mais no plano
				}
				else if(pro == 2)
				{
					valor = 0;
				}
				else
				{
					cout << "entrada invalida, digite novamente" << endl;
					cout << endl;
				}
			}
			while(pro < 1 || pro > 2);

			cout << endl;
			do
			{
				cout << endl;
				cout << "qual tipo de internet mais usa? " << endl;
				cout << "1- cabo " << endl;
				cout << "2- wifi " << endl;
				cin >> tip;
				if(tip == 1)
				{
					w=0;
				}
				else if (tip == 2)
				{
					w = 300;  //cada roteador atinge o raio de 300 metros quadrados
				}
				else
				{
					cout << "entrada invalida, digite novamente" << endl;
					cout << endl;
				}
			}
			while( tip < 1 || tip > 2);

			cout << endl;

			do
			{
				cout << endl;
				cout << "sua empresa possui quantos metros quadrados? " << endl;
				cin >> m;  //entrando com os metros quadrados
				if(m < 1)  //se os metros quadrados forem menores que 1 ele repete pra entrar novamente com o valor
				{ 
					cout << "entrada invalida, digite novamente" << endl;
					cout << endl;
				}
				else if(m >=1 && m <=300) {  //se os metros quadrados forem entre 1 e 300 eles contam como 300
					mt = 300;
				}
				else
				{
					mt = m;  //se caso for mais de 300 ele sai com o valor da entrada
				}
			}
			while(m < 1);
			do
			{
				cout << endl;
				cout << "Sua empresa deseja suporte 24h por dia?" << endl;
				cout << "1- sim " << endl;
				cout << "2- nao " << endl;
				cin >> h;
				if(h == 1)
				{
					sup = 120; //se optar por suporte 24h ele paga 120 reais a mais
				}
				else if(h == 2)
				{
					sup = 0;
				}
				else
				{
					cout << "entrada invalida, digite novamente" << endl;
					cout << endl;
				}
			}
			while(h < 1 || h > 2);
			do
			{
				cout << endl;
				cout << "Quantos andares sua empresa vai precisar instalar a internet?" << endl;
				cin >> anda;
				if(anda < 1)  //o minimo de andares para o programa compilar é de 1
				{
					cout << "entrada invalida, digite novamente" << endl;
					cout << endl;
				}
			}
			while(anda < 1);  //se for menos que 1 andar ele repete a pergunta

			if(tip == 1)  //se a pessoa escolher a instalaçao como cabo, o orçamento precisa sem presencial
			{
				cout << "orcamento presencial" << endl;
				cout << endl;
			}
			else
				valor = (mega*0.5) + valor + ((mt / w) * anda) * 269.9 + sup;  //conta para sair o valor do serviço
				
			cout << "                AURA CONNECT" << endl;
			cout << endl;
			cout << endl;
			cout << "PLANO EMPRESARIAL" << endl;
			cout << mega << " MEGAS" << endl;  //sai a quantidade de megas necessarios de acordo com a quantidade de funcionarios 
			cout << fixed << setprecision(2);
			cout << "POR " << valor << " REAIS" << endl;

		}
		else
		{
			cout << "categoria invalida, digite novamente" << endl;
		}
	}
	while(cat < 1 || cat > 2);

	return 0;
}
