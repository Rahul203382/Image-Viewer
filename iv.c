#include<stdio.h>
#include<stdlib.h>
#include<SDL2/SDL.h>
int main(){
		FILE *in = stdin;
		char *pthroway = calloc(5000, sizeof(char));
		//read first line (specifier p3 or p6 - ignore here)
		fgets(pthroway, 5000, in);
		//read second line
		fgets(pthroway, 5000,in);
	
	   
		//read third line(dimentions: width / height)
		char *pdimensions = calloc(5000,sizeof(char));
		fgets(pdimensions, 5000, in);
		//read thefourth line (max color value -ignore it)
		fgets(pthroway,5000,in);
		
		free(pthroway);
		
		int width = -1;
		int height = -1;
		sscanf(pdimensions,"%d %d\n",&width, &height);
		free(pdimensions);
		printf("width=%d, height=%d\n",width, height);
        SDL_Window *pwindow = SDL_CreateWindow("Image viewer", SDL_WINDOWPOS_CENTERED,SDL_WINDOWPOS_CENTERED, width, height, 0);
		SDL_Surface *psurface =  SDL_GetWindowSurface(pwindow);
        
        SDL_Rect pixel = (SDL_Rect){0,0,1,1};
		Uint32 color = 0;
       for(int y=0; y<height; y++)
	   {
	       for(int x=0; x<width; x++){
				   Uint8 r,g,b;
				   r= (char) getchar();
				   g = (char) getchar();
				   b = (char) getchar();
	               color = SDL_MapRGB(psurface->format, r,g,b);
			 pixel.x=x;
			 pixel.y=y;
	         SDL_FillRect(psurface, &pixel,color);	
			   }
	   
	   }
	   
		SDL_UpdateWindowSurface(pwindow);
		int app_running = 1;
		while (app_running){
				SDL_Event event;
				while(SDL_PollEvent(&event))
				{
						if(event.type == SDL_QUIT)
						{
								app_running = 0;
						}
				}
				SDL_Delay(100);
}
}
