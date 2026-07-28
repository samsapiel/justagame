#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_init.h>
#include <SDL3/SDL_video.h>
#include <print>

int main(int argc, char* argv[]){
	SDL_SetAppMetadata("wtvgame", "0.1", "WTVG");
	const auto is_init = SDL_Init(SDL_INIT_VIDEO & SDL_INIT_CAMERA);
	if (!is_init){
		std::print("SDL_INIT returned false");
		return -1;
	}
	
	const auto * window = SDL_CreateWindow("teste", 600, 400, 0);

	
}
