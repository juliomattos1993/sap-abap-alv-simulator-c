
Simulador de relatório SAP ABAP (ALV) desenvolvido em linguagem C

# SAP ABAP ALV Simulator

Este projeto é um **simulador de relatório ALV** inspirado em SAP ABAP, desenvolvido em linguagem C para fins de estudo.  
Ele ajuda a praticar lógica de programação e entender conceitos básicos de ABAP, como tabelas internas, loops e filtros.

---

## Como funciona

1. O programa contém uma “tabela interna” com registros de diferentes módulos (SD, MM, FI).  
2. O usuário informa um módulo para filtrar os registros.  
3. O programa exibe os registros filtrados em **formato de relatório ALV**, com colunas organizadas.  
4. Também calcula o total dos valores do módulo selecionado.

---

## Conceitos SAP ABAP simulados

- `TYPES` → struct em C  
- Tabelas internas → array de structs  
- `PARAMETERS` → entrada do usuário  
- `SELECT ... WHERE` → filtro de registros  
- `LOOP AT` → loop for  
- ALV → relatório formatado  
- Totalização → soma dos valores

---

## Objetivo

- Praticar lógica de programação  
- Simular conceitos de SAP ABAP  
- Preparar para oportunidades como SAP ABAP Júnior / Estágio

---

## Próximos passos que quero implementar

- Ordenar os registros (simulando `SORT`)  
- Seleção de múltiplos módulos (simulando `SELECT-OPTIONS`)  
- Separar funcionalidades em funções (`FORM`)
