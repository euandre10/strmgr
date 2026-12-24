# STRMGR - Strings Manager

### # O que é?
Um pequeno gerenciador de memória para strings em C que automatiza a alocação e realocação de memória durante o runtime. O objetivo é facilitar a criação e o gerenciamento de strings em C visando maior produtividade.

### # Como funciona?
Todas as funções interagem com uma estrutura *(struct)* **String** que armazena os dados e informações referentes a string armazenada em seu buffer *(data)*, sendo um processo semelhante a uma classe *(POO)*. Através dessas funções o usuário consegue criar, editar e remover strings de forma prática.  

A biblioteca também conta com um ``enum`` próprio e customizado para identificação de erros que é utilizado por todas as funções.

### # Como usar?
``git clone https://github.com/euandre10/strmgr.git``  
Clone o projeto e use ``make`` e ``make main`` para gerar o strmgr.a e compilar o main.c, respectivamente.  

**Verifique as informações do arquivo Makefile e mude as configurações de acordo com seu sistema operacional ou compilador.**

### # Lista de funções
string_create  
string_copy  
string_destroy  
string_search  
string_update  
get_string  
get_length  
get_capacity  