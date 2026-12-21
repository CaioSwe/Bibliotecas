#ifndef _FileHandler_h_
#define _FileHandler_h_

#include <dirent.h>

/**
 * Cabecalho destinado 'a leitura de arquivos de um direto'rio.
 */

typedef struct FilesInfoStr* FilesInfo;

/**
 * @brief Abre um direto'rio.
 * @param directoryPath Caminho do direto'rio.
 * @return Retorna o direto'rio aberto, ou NULL caso falhe.
 */
DIR* Directory_Open(const char* directoryPath);

/**
 * @brief Le os nomes das entradas do direto'rio, ignorando "." e "..".
 * @param dir O direto'rio aberto.
 * @return Retorna um objeto FilesInfo com os nomes e a quantidade.
 */
FilesInfo Directory_ReadFiles(DIR* dir);

/**
 * @brief Obte'm os nomes dos arquivos lidos.
 * @param filesInfo O objeto com as informacoes dos arquivos.
 * @return Retorna o vetor de strings com os nomes.
 */
char** Directory_GetFileNames(FilesInfo filesInfo);

/**
 * @brief Obte'm a quantidade de arquivos lidos.
 * @param filesInfo O objeto com as informacoes dos arquivos.
 * @return Retorna o nu'mero de arquivos.
 */
int Directory_GetNumFiles(FilesInfo filesInfo);

/**
 * @brief Libera a memoria das informacoes dos arquivos.
 * @param filesInfo O objeto com as informacoes dos arquivos.
 * @return Nao ha' retorno de algum valor.
 */
void Directory_FreeFilesInfo(FilesInfo filesInfo);

/**
 * @brief Fecha um direto'rio aberto.
 * @param dir O direto'rio a ser fechado.
 * @return Nao ha' retorno de algum valor.
 */
void Directory_Close(DIR* dir);

#endif