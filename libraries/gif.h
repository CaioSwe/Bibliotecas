#ifndef __Gif_H__
#define __Gif_H__

#include <raylib.h>

typedef void* Gif;

Gif Gif_Init(const char* gifPath, float fps);

void Gif_Update(Gif gif, float deltaTime);

void Gif_Draw(Gif gif);

void Gif_Free(Gif gif);

#endif