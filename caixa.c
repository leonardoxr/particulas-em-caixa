/*
 * Simulação Monte Carlo - Random Sequential Adsorption (RSA)
 * Empacotamento de discos circulares em uma caixa 2D
 *
 * Este programa simula o empacotamento aleatório de partículas
 * circulares (discos) em uma caixa quadrada 2D, garantindo que
 * não haja sobreposição entre elas.
 */

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<time.h>
#include<math.h>

// Declaração da função de distância euclidiana
double dist(double x1,double x2,double y1,double y2);

/**
 * Função principal
 * Executa 1000 simulações independentes e salva os resultados
 */
void main()
{
    FILE *arq2;
    arq2 = fopen("histograma.txt", "w+");
    int i,discos;

    // Realiza 1000 simulações independentes
    for(i=0; i<1000; i++)
    {
        discos = caixa();  // Executa uma simulação
        fprintf(arq2,"%d\n", discos);  // Salva número de discos inseridos
    }

    fclose(arq2);
}
/**
 * Função caixa()
 * Realiza uma simulação de empacotamento de discos
 *
 * Retorna: número de discos que cabem na caixa antes da saturação
 */
int caixa()
{
    // box[i][0] = coordenada x do disco i
    // box[i][1] = coordenada y do disco i
    double box[1000][2],disco_xy[2];
    int i,k,j,l,r,discos;
    bool found;

    FILE *arq1;

    arq1 = fopen("discos.txt", "w+");

    // Inicializa gerador de números aleatórios
    srand48(time(NULL));

    // Inicializa array de posições (NOTA: bug aqui - k não inicializado)
    for(i=0; i<2; i++)
    {
        for(j=0; j<1000; j++)
        {
            box[i][k] = 0;  // BUG: k deveria ser j
        }
    }

    l = 50;              // Tamanho da caixa (50x50)
    r = drand48();       // Raio dos discos (aleatório entre 0 e 1)
    discos = 0;          // Contador de discos inseridos

    // Loop principal: tenta inserir discos até 50000 falhas consecutivas
    while (i < 50000)
    {
        // Gera posição aleatória dentro da caixa (com margem de 1 unidade)
        disco_xy[0] = 1 + drand48() * (l-2);  // Coordenada x
        disco_xy[1] = 1 + drand48() * (l-2);  // Coordenada y
        found = false;

        // Verifica sobreposição com todos os discos já inseridos
        j = 0;
        while (j < discos+1)
        {
            // Se a distância entre centros < 2*r, há sobreposição
            if (   dist(disco_xy[0],box[j][0],disco_xy[1],box[j][1])  < 2*r   )
            {
                found = true;  // Houve sobreposição
                i++;           // Incrementa contador de falhas
                break;
            }
            j++;

        }

        // Se não houve sobreposição, aceita o disco
        if (found == false)
        {
            box[j][0] = disco_xy[0];  // Salva coordenada x
            box[j][1] = disco_xy[1];  // Salva coordenada y
            i = 0;                     // Reseta contador de falhas
            discos++;                  // Incrementa contador de discos
            //fprintf(arq1,"%lf %lf \n", disco_xy[0],disco_xy[1]);  // Opcionalmente salva posição
        }


    }



    fclose(arq1);
    return discos;  // Retorna número total de discos inseridos



}


/**
 * Função dist()
 * Calcula a distância euclidiana entre dois pontos (x1,y1) e (x2,y2)
 *
 * Parâmetros:
 *   x1, y1: coordenadas do primeiro ponto
 *   x2, y2: coordenadas do segundo ponto
 *
 * Retorna: distância euclidiana = sqrt((x2-x1)² + (y2-y1)²)
 */
double dist(double x1,double x2,double y1,double y2)
{
    double distanc;
    distanc = sqrt( pow(x2-x1,2) + pow(y2-y1,2) );
    return distanc;

}
