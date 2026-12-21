#ifndef __Gif_H__
#define __Gif_H__

#include <raylib.h>

/**
 * Cabecalho destinado 'a exibicao de GIFs animados em tela cheia.
 */

typedef struct GifStr* Gif;

/**
 * @brief Carrega um GIF animado.
 * @param gifPath Caminho do arquivo GIF.
 * @param fps Quadros por segundo da animacao (maior que zero).
 * @return Retorna o objeto Gif criado, ou NULL caso falhe.
 */
Gif Gif_Init(const char* gifPath, float fps);

/**
 * @brief Avanca os quadros do GIF conforme o tempo passado.
 * @param gif O objeto de GIF escolhido.
 * @param deltaTime O tempo desde o ultimo frame.
 * @return Nao ha' retorno de algum valor.
 */
void Gif_Update(Gif gif, float deltaTime);

/**
 * @brief Desenha o quadro atual cobrindo a tela, cortando o excesso.
 * @param gif O objeto de GIF escolhido.
 * @return Nao ha' retorno de algum valor.
 */
void Gif_Draw(Gif gif);

/**
 * @brief Libera a textura, a imagem e a memoria do GIF.
 * @param gif O objeto de GIF escolhido.
 * @return Nao ha' retorno de algum valor.
 */
void Gif_Free(Gif gif);

#endif