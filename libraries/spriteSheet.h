#ifndef _SPRITESHEET_h_
#define _SPRITESHEET_h_

#include <raylib.h>

/**
 * Cabecalho destinado 'a manipulacao de sprite sheets, com i'ndices nomeados
 * e instancias animadas independentes.
 */

typedef struct spriteSheetStr* SpriteSheet;

typedef struct animatedSpriteStr* AnimatedSpriteSheetInstance;

/**
 * @brief Carrega um sprite sheet.
 * @param filename Caminho da imagem.
 * @param delta Distancia entre quadros em X e Y.
 * @param size Tamanho de cada quadro.
 * @param dest Retangulo de desenho na tela.
 * @return Retorna o objeto SpriteSheet criado.
 */
SpriteSheet SpriteSheet_Init(const char* filename, Vector2 delta, Vector2 size, Rectangle dest);

/**
 * @brief Cria uma instancia animada a partir de um i'ndice de animacao existente.
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @param name Nome do i'ndice.
 * @param destination Retangulo de desenho na tela.
 * @return Retorna a instancia criada, ou NULL caso o i'ndice nao seja de animacao.
 */
AnimatedSpriteSheetInstance SpriteSheet_CreateAnimatedInstance(SpriteSheet spriteSheet, const char* name, Rectangle destination);

// SpriteSheet SpriteSheet_Copy(SpriteSheet spriteSheet);

/**
 * @brief Registra um i'ndice de animacao (uma linha do sprite sheet).
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @param name Nome do i'ndice.
 * @param row Linha da animacao.
 * @param amountOfFrames Quantidade de quadros.
 * @param speed Velocidade da animacao.
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_AddIndex(SpriteSheet spriteSheet, const char* name, int row, int amountOfFrames, float speed);

/**
 * @brief Registra um i'ndice esta'tico (um u'nico quadro).
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @param name Nome do i'ndice.
 * @param row Linha do quadro.
 * @param column Coluna do quadro.
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_AddStaticIndex(SpriteSheet spriteSheet, const char* name, int row, int column);

/**
 * @brief Seleciona o i'ndice exibido pelo sprite sheet.
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @param name Nome do i'ndice.
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_SetFrame(SpriteSheet spriteSheet, const char* name);

/**
 * @brief Obte'm a posicao de um i'ndice na grade.
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @param name Nome do i'ndice.
 * @return Retorna (coluna, linha), ou (0, 0) caso nao exista.
 */
Vector2 SpriteSheet_GetFramePosition(SpriteSheet spriteSheet, const char* name);

/**
 * @brief Define o retangulo de desenho.
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @param destination Retangulo de desenho na tela.
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_SetDestination(SpriteSheet spriteSheet, Rectangle destination);

/**
 * @brief Obte'm o retangulo de desenho.
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @return Retorna o retangulo de destino.
 */
Rectangle SpriteSheet_GetDestination(SpriteSheet spriteSheet);

/**
 * @brief Obte'm o retangulo de desenho de uma instancia.
 * @param animatedSprite A instancia animada escolhida.
 * @return Retorna o retangulo de destino da instancia.
 */
Rectangle SpriteSheet_GetInstanceRec(AnimatedSpriteSheetInstance animatedSprite);

/**
 * @brief Atualiza a animacao selecionada no sprite sheet.
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @param deltaTime O tempo desde o ultimo frame.
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_UpdateAnimation(SpriteSheet spriteSheet, float deltaTime);

/**
 * @brief Atualiza a animacao de uma instancia.
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @param animatedSprite A instancia animada escolhida.
 * @param deltaTime O tempo desde o ultimo frame.
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_UpdateInstance(SpriteSheet spriteSheet, AnimatedSpriteSheetInstance animatedSprite, float deltaTime);

/**
 * @brief Renderiza o quadro selecionado.
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_DrawImage(SpriteSheet spriteSheet);

/**
 * @brief Renderiza o quadro de uma coordenada da grade.
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @param coords Coluna (x) e linha (y) do quadro.
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_DrawIndex(SpriteSheet spriteSheet, Vector2 coords);

/**
 * @brief Renderiza uma instancia animada.
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @param animatedSprite A instancia animada escolhida.
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_DrawInstance(SpriteSheet spriteSheet, AnimatedSpriteSheetInstance animatedSprite);

/**
 * @brief Libera a memoria do sprite sheet.
 * @param spriteSheet O objeto de sprite sheet escolhido.
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_Free(SpriteSheet spriteSheet);

/**
 * @brief Libera a memoria de uma instancia animada.
 * @param animatedSprite A instancia animada escolhida.
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_FreeAnimatedInstance(AnimatedSpriteSheetInstance animatedSprite);

/**
 * @brief Libera todos os sprite sheets criados (nao inclui as instancias animadas).
 * @return Nao ha' retorno de algum valor.
 */
void SpriteSheet_FreeAll();

#endif