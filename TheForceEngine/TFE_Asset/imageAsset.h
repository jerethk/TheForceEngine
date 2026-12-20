#pragma once
//////////////////////////////////////////////////////////////////////
// The Force Engine Image Loading
//////////////////////////////////////////////////////////////////////
#include <TFE_System/types.h>
#include <SDL_image.h>
#include <string>

namespace TFE_Image
{
	void init();
	void shutdown();

	SDL_Surface* get(const char* imagePath, const char* key = nullptr);
	SDL_Surface* getExisting(std::string imageKey);
	SDL_Surface* loadFromMemory(const u8* buffer, size_t size);
	void free(SDL_Surface* image);
	void freeAll();

	void writeImage(const char* path, u32 width, u32 height, u32* pixelData);

	size_t writeImageToMemory(u8* output, u32 srcw, u32 srch, u32 dstw, u32 dsth, const u32* pixelData);
	void readImageFromMemory(SDL_Surface** output, size_t size, const u32* pixelData);

	void addModImage(const char* path, const char* name);
	void addModImage(u8* buffer, u32 len, const char* name);
	bool isModImage(SDL_Surface* sdlimg);
	void freeModImages();
	bool lfdModImageExists();
}
