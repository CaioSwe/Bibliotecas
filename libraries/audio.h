#ifndef _AUDIO_h_
#define _AUDIO_h_

#include <raylib.h>
#include <slider.h>

/**
 * Cabecalho destinado ao controle de volume de mu'sicas por meio de um Slider.
 */

typedef struct AudioSliderStr* AudioSlider;

#define MAX_RAW_SOUNDS 10
#define MAX_STREAM_SOUNDS 4

/**
 * @brief Associa uma mu'sica a um slider de volume.
 * @param audio A mu'sica a ser controlada.
 * @param slider O slider que define o volume.
 * @return Retorna o objeto AudioSlider criado.
 */
AudioSlider Audio_AssignSlider(Music audio, Slider slider);

/**
 * @brief Aplica o valor atual do slider ao volume da mu'sica.
 * @param audioSlider O controle de volume escolhido.
 * @return Nao ha' retorno de algum valor.
 */
void Audio_Update(AudioSlider audioSlider);

/**
 * @brief Libera a memoria do AudioSlider (nao libera a mu'sica nem o slider).
 * @param audioSlider O controle de volume escolhido.
 * @return Nao ha' retorno de algum valor.
 */
void Audio_SliderFree(AudioSlider audioSlider);

#endif