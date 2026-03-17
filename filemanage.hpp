//хедер с кодом отвечающим за менеджмент файлов
#pragma once
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>


//задача получить путь до файла 
SDL_DialogFileCallback getFileName()
{
    SDL_DialogFileCallback callback;
    SDL_ShowOpenFileDialog(callback , NULL , NULL , NULL, 0, SDL_GetCurrentDirectory() , 0);
    return callback;
}