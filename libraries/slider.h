#ifndef _SLIDER_h_
#define _SLIDER_h_

#include <raylib.h>

/**
 * Cabecalho destinado a controles deslizantes com valores entre 0 e 1.
 */

typedef struct SliderStr* Slider;

/**
 * @brief Cria um slider com valor inicial 1.0.
 * @param sliderRec Retangulo da barra.
 * @param pointRadius Raio do ponto deslizante.
 * @return Retorna o objeto Slider criado.
 */
Slider Slider_Init(Rectangle sliderRec, float pointRadius);

/**
 * @brief Define o valor do slider (nao move o ponto desenhado).
 * @param slider O objeto slider escolhido.
 * @param value Novo valor, entre 0 e 1.
 * @return Nao ha' retorno de algum valor.
 */
void Slider_SetValue(Slider slider, float value);

/**
 * @brief Obte'm o valor atual do slider.
 * @param slider O objeto slider escolhido.
 * @return Retorna o valor, entre 0 e 1.
 */
float Slider_GetValue(Slider slider);

/**
 * @brief Atualiza o slider ao ser arrastado pelo mouse.
 * @param slider O objeto slider escolhido.
 * @param mousePos Posicao do mouse.
 * @param mouseDelta Deslocamento do mouse (nao utilizado).
 * @return Nao ha' retorno de algum valor.
 */
void Slider_Update(Slider slider, Vector2 mousePos, Vector2 mouseDelta);

/**
 * @brief Renderiza o slider na tela.
 * @param slider O objeto slider escolhido.
 * @return Nao ha' retorno de algum valor.
 */
void Slider_Draw(Slider slider);

/**
 * @brief Libera a memoria do slider.
 * @param slider O objeto slider escolhido.
 * @return Nao ha' retorno de algum valor.
 */
void Slider_Free(Slider slider);

#endif