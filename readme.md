# STRMGR.H
O objetivo é melhorar a produtividade no uso de textos (strings) na linguagem C e diminuir erros em conceitos como ponteiros e gerenciamento de memória. A biblioteca disponibiliza funções que trabalham com base em uma struct chamada *String*, guardando valores, atualizando dados e gerenciando toda a memória utilizada durante o processo de forma automática. É possível realizar alguns ajustes conforme preferência no arquivo header (strmgr.h).

**Atenção**: toda memória é gerenciada de forma automática, porém o caller (usuário) ainda é o responsável por liberá-las com o uso de funções disponibilizadas pela biblioteca ou conforme sua preferência. O mesmo também é válido para todo tratamento de possíveis erros em retornos de funções, ficando sob resposabilidade do programador.

# Lista de funções disponíveis
Essa seção mostra quais as funções disponíveis atualmente na biblioteca e suas respectivas versões. Essas versões podem ser consultadas de acordo com o log de atualizações para verificação de maiores detalhes e mudanças.
Cada função possui comentários em seus respectivos código-fonte, explicando de forma simples e direta o que a função faz e quais os detalhes mais importantes que o usuário deve saber sobre a mesma.

- **createString** (v1.2)
- **copyString** (v1.2)
- **updateString** (v1.2)
- **destroyString** (v1.2)
- **getStringData** (v1.2)
- **getStringLength** (v1.0)
- **getStringCapacity** (v1.2)
- **verifyString** (v1.0)

# Log de atualizações
<p>(17/12/26) v1.2 - reajuste dos cálculos de realloc e growth_factor, ajustes e correções gerais.</p>
<p>(16/12/26) v1.1 - adicionado readme.md e pequenos ajustes.</p>
<p>(16/12/26) v1.0 - implementação da biblioteca e das funções básicas.</p>