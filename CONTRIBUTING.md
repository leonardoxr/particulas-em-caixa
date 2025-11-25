# Contribuindo para o Projeto

Obrigado pelo interesse em contribuir para este projeto! Como este é um **projeto acadêmico**, as contribuições são bem-vindas especialmente para fins educacionais.

## Natureza do Projeto

Este projeto foi desenvolvido como parte de um trabalho universitário em Física Computacional/Simulação Numérica. Embora o código funcione e demonstre os conceitos fundamentais de simulação Monte Carlo e RSA (Random Sequential Adsorption), ele contém algumas imperfeições que fazem parte do processo de aprendizado.

## Como Contribuir

### 1. Reportar Bugs

Se você encontrou um bug (além dos já documentados no README):

1. Verifique se o bug já não está listado nas [Issues](../../issues)
2. Abra uma nova issue descrevendo:
   - O que você esperava que acontecesse
   - O que realmente aconteceu
   - Passos para reproduzir o problema
   - Ambiente (compilador, sistema operacional, etc.)

### 2. Sugerir Melhorias

Ideias para melhorias são sempre bem-vindas! Algumas sugestões já estão documentadas no README, mas fique à vontade para propor outras:

- Otimizações de performance
- Novas funcionalidades (visualização, análise estatística, etc.)
- Melhorias na documentação
- Correção de bugs conhecidos

### 3. Contribuir com Código

#### Correções de Bugs

Se você quer corrigir um dos bugs conhecidos:

1. Faça um fork do repositório
2. Crie um branch para sua correção: `git checkout -b fix/nome-do-bug`
3. Faça suas alterações
4. Teste suas mudanças
5. Commit com mensagem descritiva: `git commit -m "Corrige bug de variável não inicializada em caixa.c"`
6. Push para seu fork: `git push origin fix/nome-do-bug`
7. Abra um Pull Request

#### Novas Funcionalidades

Para adicionar novas funcionalidades:

1. Abra uma issue primeiro para discutir a funcionalidade
2. Siga os mesmos passos acima, usando `feature/` no nome do branch
3. Documente bem o código com comentários
4. Atualize o README se necessário

## Diretrizes de Código

### Estilo de Código

Este projeto usa um estilo C relativamente simples:

- Indentação com 4 espaços
- Chaves em estilo K&R
- Nomes de variáveis descritivos (quando possível)
- Comentários em português

### Boas Práticas

Ao contribuir, tente seguir estas práticas:

- **Mantenha a simplicidade**: Este é um projeto educacional
- **Comente seu código**: Ajude outros a aprender
- **Teste suas mudanças**: Compile e execute antes de enviar
- **Um commit por mudança lógica**: Facilita revisão

## Melhorias Sugeridas

Aqui estão algumas ideias para quem quer contribuir:

### Fácil 🟢

- Corrigir o bug da variável `k` não inicializada (linha 64)
- Mudar `void main()` para `int main(void)`
- Adicionar validação de abertura de arquivos
- Melhorar mensagens de erro

### Médio 🟡

- Adicionar argumentos de linha de comando para parâmetros
- Implementar cálculo automático de estatísticas (média, desvio padrão)
- Adicionar opção de seed fixo para reprodutibilidade
- Criar script de análise dos resultados (Python/gnuplot)

### Avançado 🔴

- Implementar grade espacial para otimizar detecção de colisões
- Adicionar visualização gráfica (usando SDL, OpenGL, ou exportar para SVG)
- Paralelizar simulações usando OpenMP
- Implementar outras geometrias (elipses, polígonos)
- Adicionar suporte para distribuições de tamanho variável

## Processo de Revisão

Pull requests serão revisados considerando:

- Correção do código
- Qualidade da documentação
- Valor educacional da contribuição
- Aderência às diretrizes

## Dúvidas?

Sinta-se à vontade para:

- Abrir uma issue com perguntas
- Comentar em PRs existentes
- Sugerir melhorias neste guia de contribuição

## Código de Conduta

Este projeto segue os princípios de:

- Respeito mútuo
- Colaboração construtiva
- Foco no aprendizado
- Paciência com iniciantes

## Licença

Ao contribuir, você concorda que suas contribuições serão licenciadas sob a mesma licença do projeto (GPL-3.0).

---

**Lembre-se**: Este é um projeto de aprendizado. Erros são oportunidades de ensino, não motivos para crítica. Vamos aprender juntos!
