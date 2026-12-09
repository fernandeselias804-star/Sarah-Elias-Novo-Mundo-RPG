# Sarah e Elias — Novo Mundo RPG

Pacote inicial jogável para Android, usando HTML5 Canvas e Capacitor, sem bibliotecas externas.

## Recursos desta versão
- Escolha entre Sarah e Elias.
- Exploração de um mapa fictício inspirado em Fortaleza.
- Joystick touch e teclado.
- NPCs, trabalho na Candeia e recompensa em dinheiro.
- Bruce e Zeus como companheiros recrutáveis, com habilidades de farejamento/percepção.
- Sistema inicial de combate, inimigos, XP, níveis, vida e energia.
- Mochila, poção, celular, mapa, relógio e ciclo dia/noite.
- Salvamento local no aparelho.
- Primeiro arco de história com missões introdutórias.

## Importante
Esta é uma versão inicial jogável, não o jogo final completo. O primeiro arco contém missões introdutórias; os 300 capítulos, multiplayer online com servidor, outras cidades, interiores, animações avançadas, áudio e assets de grande porte ainda precisam ser desenvolvidos e testados. O APK produzido pelo workflow é um APK Android de depuração.

## Como atualizar seu repositório
1. Extraia este ZIP.
2. Envie para a raiz do repositório `Sarah-Elias-Novo-Mundo-RPG`.
3. Substitua `www/index.html`, `package.json`, `capacitor.config.json`, `.github/workflows/build-apk.yml` e `README.md`.
4. Faça commit na branch `main`.
5. Abra a aba **Actions** e execute **Gerar APK Sarah e Elias RPG** (ou aguarde a execução automática após o push).
6. Quando a execução terminar com sucesso, abra-a e baixe o artefato `Sarah-Elias-Novo-Mundo-APK`.
7. Extraia o ZIP do artefato e instale `app-debug.apk` no Android.

Se o GitHub apresentar falha no Actions, envie o texto do erro para corrigirmos.
