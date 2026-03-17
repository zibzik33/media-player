#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include "filemanage.hpp"

//основной включатель плеера
bool is_running{true};

//задаём значение разрешения окна 
unsigned int Width{400};
unsigned int Height{400};



int main(int argc, char *argv[])
{
    //инициальзируем видео и аудио системы
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Init(SDL_INIT_AUDIO);

    SDL_Window *window{NULL};
    window = SDL_CreateWindow("Медиаплеер", Width , Height , 0);

    char* path{NULL};

    getFileName();

    

    while(is_running)
    {
        SDL_Event event;
        while(SDL_PollEvent(&event))
        {
            switch(event.type)
            {
            case SDL_EVENT_WINDOW_CLOSE_REQUESTED:
                is_running=false;
                break;
            }
        }


        SDL_Delay(10);
    }

    return 0;
}