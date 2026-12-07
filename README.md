# Sarah e Elias — Novo Mundo RPG

Jogo inicial 3D para Android usando Three.js + Capacitor.

## O que já funciona
- Exploração 3D com controle por joystick touch e teclado
- Escolha entre Sarah e Elias
- Praça central, praia, Candeia e portal das sombras
- Trabalho com pagamento de R$ 90 por turno
- Dinheiro, vida, energia, XP e níveis
- Criatura para combate
- Relógio com passagem do tempo e ciclo dia/noite
- Celular com status, rádio instrumental, descanso e salvar
- Salvamento local no aparelho

## Gerar APK pelo GitHub
1. Crie um repositório vazio no GitHub.
2. Envie todos os arquivos desta pasta para a raiz do repositório.
3. Abra Actions e execute "Gerar APK Sarah e Elias RPG" ou faça um push na branch main.
4. Quando terminar, abra a execução verde e baixe o Artifact `Sarah-e-Elias-Novo-Mundo-RPG-APK`.
5. Extraia o ZIP baixado e instale `app-debug.apk` no Android.

## Observações
Esta é a primeira versão jogável, com mapa 3D estilizado construído com formas geométricas. Fortaleza está representada por uma área fictícia inspirada na cidade, não por uma reprodução cartográfica oficial. Rio e São Paulo, carros, interiores completos, multiplayer, vozes e estações FM reais são expansões futuras.
O rádio nesta versão toca uma pequena trilha eletrônica gerada no aparelho; não inclui transmissões FM ou músicas comerciais.
A cena 3D carrega Three.js por CDN, portanto a primeira abertura precisa de internet.
