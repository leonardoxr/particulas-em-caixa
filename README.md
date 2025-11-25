# Partículas em Caixa

> **Nota**: Este é um projeto acadêmico desenvolvido para fins educacionais. Não leve muito a sério - foi feito como parte de um trabalho de faculdade!

## Descrição

Simulação Monte Carlo que distribui partículas circulares (discos) aleatoriamente em uma caixa 2D quadrada, garantindo que não haja sobreposição entre elas. O programa realiza múltiplas simulações e gera dados estatísticos sobre o número de partículas que cabem na caixa.

## Como Funciona

O algoritmo implementa um processo de empacotamento randômico sequencial (Random Sequential Adsorption - RSA):

1. **Inicialização**: Define uma caixa quadrada de tamanho L×L (padrão: 50×50)
2. **Raio das partículas**: Sorteia aleatoriamente o raio `r` dos discos
3. **Tentativa de inserção**:
   - Gera coordenadas (x, y) aleatórias dentro da caixa
   - Verifica se há sobreposição com discos já inseridos
   - Se não houver sobreposição, o disco é aceito
   - Se houver sobreposição, incrementa o contador de falhas
4. **Critério de parada**: Após 50.000 tentativas consecutivas falhadas, assume-se que a caixa está saturada
5. **Repetição**: O processo é executado 1.000 vezes para gerar estatísticas

## Compilação

```bash
gcc caixa.c -o caixa -lm
```

**Nota**: A flag `-lm` é necessária para linkar a biblioteca matemática (funções `sqrt` e `pow`).

## Execução

```bash
./caixa
```

## Arquivos de Saída

O programa gera os seguintes arquivos:

- **`discos.txt`**: Arquivo temporário (atualmente comentado no código) que armazenaria as coordenadas (x, y) de cada disco inserido
- **`histograma.txt`**: Contém o número de discos inseridos em cada uma das 1.000 simulações (um valor por linha)

## Exemplo de Uso

Após executar o programa:

```bash
./caixa
```

Você pode analisar os resultados:

```bash
# Ver os primeiros resultados
head histograma.txt

# Calcular estatísticas básicas (média, por exemplo)
awk '{sum+=$1} END {print "Média:", sum/NR}' histograma.txt
```

## Teoria

### Random Sequential Adsorption (RSA)

Este é um modelo clássico em física estatística usado para estudar processos de adsorção e empacotamento. Aplicações incluem:

- Deposição de proteínas em superfícies
- Adsorção de partículas coloidais
- Modelos de estacionamento de carros (car parking problem)

### Fração de Empacotamento

A fração de empacotamento (packing fraction) θ pode ser calculada como:

```
θ = (N × π × r²) / L²
```

Onde:
- N = número de discos inseridos
- r = raio dos discos
- L = tamanho da caixa

Para RSA de discos em 2D, a fração de empacotamento de saturação teórica é aproximadamente **θ ≈ 0.547**.

## Estrutura do Código

- **`main()`**: Executa 1.000 simulações e registra os resultados
- **`caixa()`**: Realiza uma única simulação de empacotamento
- **`dist()`**: Calcula a distância euclidiana entre dois pontos

## Possíveis Melhorias

Como este é um projeto acadêmico, há várias oportunidades de melhoria:

- [ ] Corrigir bug na linha 41: variável `k` não inicializada (deveria ser `j`)
- [ ] Permitir parâmetros configuráveis (tamanho da caixa, raio, número de simulações)
- [ ] Adicionar visualização gráfica dos resultados
- [ ] Implementar grade espacial para otimizar verificação de colisões (O(N²) → O(N))
- [ ] Calcular e exibir estatísticas automaticamente
- [ ] Adicionar seed para reprodutibilidade
- [ ] Salvar configuração e parâmetros junto com os resultados

## Limitações Conhecidas

- O código possui um bug na linha 41 onde `k` não está inicializado
- A função `void main()` deveria ser `int main(void)` conforme padrão C99/C11
- Uso de `srand48(time(NULL))` dentro do loop pode causar comportamentos não esperados
- Verificação de colisão é O(N²), lenta para muitos discos

## Requisitos

- Compilador C (gcc, clang, etc.)
- Biblioteca matemática padrão

## Licença

Este projeto está licenciado sob a GNU General Public License v3.0 - veja o arquivo [LICENSE](LICENSE) para detalhes.

## Aviso Acadêmico

Este código foi desenvolvido como parte de um projeto universitário. Embora funcional para demonstrar conceitos de simulação Monte Carlo e processos de empacotamento aleatório, não é otimizado para produção e contém algumas imperfeições intencionais ou não intencionais que fazem parte do processo de aprendizado.

**Use por sua conta e risco para fins educacionais!**

---

*Desenvolvido como projeto acadêmico em Física Computacional/Simulação Numérica*
