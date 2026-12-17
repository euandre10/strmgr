# STRMGR.H
O objetivo é melhorar a produtividade no uso de textos (strings) na linguagem C e diminuir erros em conceitos como ponteiros e gerenciamento de memória. A biblioteca disponibiliza funções que trabalham com base em uma struct chamada *String*, guardando valores, atualizando dados e gerenciando toda a memória utilizada durante o processo de forma automática, sendo possível customizar parte do processo através das constantes presentes no header file (.h) de acordo com sua preferência.

Cada função possui comentários em seus respectivos código-fonte, explicando de forma simples e direta o que a função faz e quais os detalhes mais importantes que o usuário deve saber sobre a mesma.

**Atenção**: toda memória é gerenciada de forma automática apenas DURANTE o uso das funções. O caller ainda é o responsável por liberar as memórias com o uso de funções disponibilizadas pela biblioteca, assim como todo tratamento de possíveis erros em retornos de funções.

# Lista de funções disponíveis
#### **Essenciais** -> Atuam diretamente na estrutura, alterando dados e realizando processos de forma automática.
- **createString** (v1.0)
- **copyString** (v1.0)
- **updateString** (v1.0)
- **destroyString** (v1.0)

#### **Getters / Setters** -> Retornam ou alteram valores para seus respectivos callers.
- **getStringData** (v1.0)
- **getStringLength** (v1.0)
- **getStringCapacity** (v1.0)

#### **Testes e verificações** -> Realizam verificações, testes unitários, etc.
- **verifyString** (v1.0)

# Log de atualizações
(16/12/26) v1.0 - implementação da biblioteca e das funções básicas.
