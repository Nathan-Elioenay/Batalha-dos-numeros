# 🎮 Batalha dos Números

Um jogo simples em **C** chamado **Batalha dos Números** (Maior, Menor ou Igual).  
O objetivo é desafiar o computador adivinhando se o número escolhido será **maior**, **menor** ou **igual** ao número gerado aleatoriamente.

---

## 📌 Funcionalidades
- Geração aleatória de números de **1 a 100**.
- O jogador pode escolher entre:
  - **M** → Maior
  - **N** → Menor
  - **I** → Igual
- Sistema de **pontuação**:
  - Cada acerto = **+1 ponto**.
  - Ao errar, a partida acaba e a pontuação final é exibida.
- Loop com opção para **reiniciar o jogo** ou **encerrar**.
- Exibição de um **banner ASCII artístico** na tela inicial.

---

## 🕹️ Como jogar
1. Clone este repositório:
   ```bash
   git clone https://github.com/seu-usuario/batalha-dos-numeros.git
   cd batalha-dos-numeros

2. Compile o jogo com gcc:

gcc batalhadosnumeros.c -o batalha

3. Execute:
   
./batalha


batalha-dos-numeros/
│── batalhadosnumeros.c   # Código-fonte principal
│── README.md             # Documentação do jogo
│── .gitignore            # Arquivos/pastas ignorados pelo Git

⚙️ Tecnologias usadas

* Linguagem C;

* stdio.h (entrada e saída padrão);

* stdlib.h (funções utilitárias, como rand);

* time.h (para gerar números aleatórios diferentes a cada execução);


💡 Exemplos de saída


Bem-vindo à Batalha dos Números!

Escolha uma das opções abaixo:
M - maior
N - menor
I - igual

Digite sua escolha: M
Digite um número entre 0 e 100: 50

O número escolhido pelo jogador João foi: 50
O número escolhido pelo computador foi: 42

✅ João venceu!
Pontuação atual: 1 pts

Se o jogador errar:

❌ João perdeu!
Pontuação final: 3 pts

Deseja jogar novamente? (1 = sim / 0 = não)


Desenvolvido por Nathan para estudos de engenharia de software 💻

📜 Licença

Este projeto é livre para estudos e modificações.
Sinta-se à vontade para contribuir! 🤝
