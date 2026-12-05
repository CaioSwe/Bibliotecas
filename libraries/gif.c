#include "gif.h"

#include <stdlib.h>
#include <delimiters.h>

typedef struct GifStr {
    Image img;
    Texture2D tex;

    int frames;
    int current;
    float timer;
    float frameTime;
    
    size_t frameBytes;
} GifStr;

Gif Gif_Init(const char* gifPath, float fps){
    GifStr* g = (GifStr*)malloc(sizeof(GifStr));
    if(g == NULL) return NULL;

    g->frames = 0;
    g->img = LoadImageAnim(gifPath, &g->frames);
    if(g->img.data == NULL || g->frames <= 0){
        free(g);
        return NULL;
    }

    g->tex = LoadTextureFromImage(g->img);
    g->frameBytes = (size_t)g->img.width * g->img.height * 4;
    g->current = 0;
    g->timer = 0.0f;
    g->frameTime = 1.0f / fps;

    return g;
}

void Gif_Update(GIf bg, float deltaTime){
    GifStr* g = (GifStr*)bg;
    if(g == NULL) return;

    g->timer += deltaTime;
    if(g->timer < g->frameTime) return;

    // Se o jogo travar, pula os frames atrasados em vez de acumular
    int steps = (int)(g->timer / g->frameTime);
    g->timer -= steps * g->frameTime;
    g->current = (g->current + steps) % g->frames;

    UpdateTexture(g->tex, (unsigned char*)g->img.data + g->frameBytes * g->current);
}

void Gif_Draw(GIf bg, Color tint){
    GifStr* g = (GifStr*)bg;
    if(g == NULL) return;

    // "Cover": escala ate' preencher a tela e corta o que sobrar (o GIF e' 4:3, a tela e' 2:1)
    float scale = (float)SCREEN_WIDTH / g->tex.width;
    float scaleH = (float)SCREEN_HEIGHT / g->tex.height;
    if(scaleH > scale) scale = scaleH;

    float srcW = SCREEN_WIDTH / scale, srcH = SCREEN_HEIGHT / scale;
    Rectangle src = {(g->tex.width - srcW) / 2.0f, (g->tex.height - srcH) / 2.0f, srcW, srcH};
    Rectangle dst = {0, 0, SCREEN_WIDTH, SCREEN_HEIGHT};

    DrawTexturePro(g->tex, src, dst, (Vector2){0, 0}, 0.0f, tint);
}

void Gif_Free(GIf bg){
    GifStr* g = (GifStr*)bg;
    if(g == NULL) return;

    UnloadTexture(g->tex);
    UnloadImage(g->img);
    free(g);
}