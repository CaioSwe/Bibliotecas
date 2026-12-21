#ifndef _Utils_h_
#define _Utils_h_

#include <raylib.h>
#include <stddef.h>
#include <stdbool.h>

#include <types.h>
#include <hash.h>

// Minimal WinAPI cursor declarations (Windows only)
typedef void* HCURSOR;
typedef void* HINSTANCE;
typedef const wchar_t* LPCWSTR;   // wide string (Windows uses UTF-16)

__declspec(dllimport) HCURSOR __stdcall LoadCursorW(HINSTANCE hInstance, LPCWSTR lpCursorName);
__declspec(dllimport) HCURSOR __stdcall SetCursor(HCURSOR hCursor);

// Predefined system cursor IDs
#define IDC_ARROW   ((LPCWSTR)32512)
#define IDC_HAND    ((LPCWSTR)32649)
#define IDC_SIZEALL ((LPCWSTR)32646)

#define TO_STRING(variable) #variable

#define EULER 2.71828

/**
 * @brief Funcao que recebe um item e o desenha na tela.
 * @return Nao ha' retorno de algum valor.
 */
typedef void (*drawFunction)(Item item);

/**
 * @brief Aguarda por um determinado período e sinaliza a passagem do intervalo.
 * @param intervalo O tempo em segundos a ser esperado.
 * @return Retorna true se o intervalo foi atingido, false caso contra'rio.
 */
bool wait(double intervalo);

/**
 * @brief Normaliza um valor de ponto flutuante para o inteiro mais proximo.
 * @param value O valor original em float.
 * @return Retorna o valor normalizado como inteiro.
 */
int normalize(float value);

/**
 * @brief Retorna um valor dentro do intervalo especificado conforme value.
 * @param value Valor a ser restringido.
 * @param minBound Limite inferior.
 * @param maxBound Limite Superior.
 * @return Retorna o valor dentro do intervalo especificado.
 */
int clamp(int value, int minBound, int maxBound);

/**
 * @brief Retorna um valor de ponto flutuante dentro do intervalo especificado conforme value.
 * @param value Valor a ser restringido.
 * @param minBound Limite inferior.
 * @param maxBound Limite Superior.
 * @return Retorna o valor de ponto flutuante dentro do intervalo especificado.
 */
float fclamp(float value, float minBound, float maxBound);

/**
 * @brief Desenha uma seta na tela entre dois pontos.
 * @param start Coordenada de origem da seta.
 * @param end Coordenada de destino da seta (ponta).
 * @param headLength Comprimento da cabeca da seta.
 * @param headWidth Largura da cabeca da seta.
 * @param backOffset Deslocamento da seta em relacao ao ponto final.
 * @param color A cor utilizada para a seta.
 * @return Nao ha' retorno de algum valor.
 */
void DrawArrow(Vector2 start, Vector2 end, float headLength, float headWidth, float backOffset, Color color);

/**
 * @brief Desenha um retangulo com bordas de transicao.
 * @param rec Retangulo a ser desenhado.
 * @param f Fator de transicao.
 * @param color Cor do retangulo.
 * @return Nao ha' retorno de algum valor.
 */
void DrawRectangleAlpha(Rectangle rec, float f, Color color);

/**
 * @brief Calcula a coordenada central de um retangulo.
 * @param rectangle O retangulo de referencia.
 * @return Retorna a coordenada correspondente ao centro do retângulo.
 */
Vector2 getRectCenter(Rectangle rectangle);

/**
 * @brief Aumenta o tamanho do retangulo mantendo o centro.
 * @param rectangle O retangulo a ser aumentado.
 * @param factor O fator de aumento (factor >= 1).
 * @return Retorna o retangulo redimensionado.
 */
Rectangle increaseRecSizeEvenly(Rectangle rectangle, float factor);

/**
 * @brief Reduz o tamanho do retangulo igualmente em todos os lados (reducao centralizada).
 * @param rectangle O retangulo a ser reduzido.
 * @param factor O fator de reducao (0 <= factor <= 1)
 * @return Retorna um retangulo reduzido.
 */
Rectangle reduceRecSizeEvenly(Rectangle rectangle, float factor);

/**
 * @brief Pega o angulo entre dois pontos no plano.
 * @param v1 Ponto 1 (origem do angulo).
 * @param v2 Ponto 2 (destino do angulo).
 * @return Retorna o angulo dos dois pontos.
 */
float getVector2Angle(Vector2 v1, Vector2 v2);

/**
 * @brief Definição de tipo para funções de interpolação.
 * * @param t O tempo normalizado (valor entre 0 e 1).
 * @return Retorna o valor da função no instante t (valor entre 0 e 1).
 */
typedef float (*interpolationFunction)(float t);

///////////////////////////////////////////
/* FUNCOES DE INTERPOLACAO PRE-DEFINIDAS */
///////////////////////////////////////////

/**
 * @brief Interpolacao linear.
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float linearFunction(float t);

/**
 * @brief Comeca devagar e acelera (cu'bica).
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float easeInFunction(float t);

/**
 * @brief Comeca ra'pido e desacelera (cu'bica).
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float easeOutFunction(float t);

/**
 * @brief Interpolacao quadra'tica.
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float quadraticFunction(float t);

/**
 * @brief Interpolacao pela raiz quadrada.
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float rootFunction(float t);

/**
 * @brief Suave no inicio e no fim.
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float easeInOutFunction(float t);

/**
 * @brief Suave no inicio e no fim (cu'bica).
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float easeInOutCubic(float t);

/**
 * @brief Suave no inicio e no fim (quinta potencia).
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float easeInOutQuint(float t);

/**
 * @brief Suave no inicio e no fim (circular).
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float easeInOutCirc(float t);

/**
 * @brief Suave, ultrapassando os limites no inicio e no fim.
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float easeInOutBack(float t);

/**
 * @brief Termina quicando.
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float easeOutBounce(float t);

/**
 * @brief Ultrapassa o final e retorna.
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float easeOutBack(float t);

/**
 * @brief Curva em sino, com pico em t = 0.5.
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float bellFunction(float t);

/**
 * @brief Um peri'odo de seno (valores entre -1 e 1).
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float sineFunction(float t);

/**
 * @brief Um peri'odo de cosseno (valores entre -1 e 1).
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float cosineFuntion(float t);

/**
 * @brief Pico agudo em t = 0.5.
 * @param t O tempo normalizado (0 a 1).
 * @return Retorna o valor da funcao no instante t.
 */
float spikeFunction(float t);

///////////////////////////////////////////

/**
 * Gerenciamento de memoria pela tabela Hash para as instancias de
 * todas as bibliotecas simplificadas do Raylib (libraries).
 */

/**
 * @brief Insere uma instancia na tabela Hash, criando a tabela se necessario.
 * @param hash Ponteiro para a tabela.
 * @param id Identificador da instancia.
 * @param item A instancia.
 * @return Nao ha' retorno de algum valor.
 */
void createAndInsertInstance(Hash* hash, int id, Item item);

/**
 * @brief Remove uma instancia da tabela Hash (sem libera'-la).
 * @param hash A tabela.
 * @param id Identificador da instancia.
 * @return Retorna o item removido.
 */
Item removeInstance(Hash hash, int id);

#endif