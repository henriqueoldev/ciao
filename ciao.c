#include <stdio.h>
#include <string.h>
#include <MagickWand/MagickWand.h>

char* GetPixelASCII(double color){
	if(color < 0.2){
		return "%";	
	} else if(color < 0.3){
		return "=";	
	} else if(color < 0.5){
		return "+";	
	} else if(color < 0.7){
		return "-";	
	} else if(color < 0.9){
		return ":";	
	} else {
		return " ";
	}
}

int main(int argc, char *argv[]){
	MagickWandGenesis();
	MagickWand *magickWand = NewMagickWand();
	MagickBooleanType result = MagickTrue;	
	PixelWand *pixel = NewPixelWand();
	size_t imgWidth;
	size_t imgHeight;
	
	// TODO: Error Handling
	if(argc == 3){
		char* inputPath = argv[1];
		result = MagickReadImage(magickWand, inputPath);
		result = MagickSetImageColorspace(magickWand, GRAYColorspace);
		imgWidth = MagickGetImageWidth(magickWand);
		imgHeight = MagickGetImageHeight(magickWand);

		size_t newWidth = strtol(argv[2], NULL, 10);
		size_t newHeight = (int) (newWidth * imgHeight) / imgWidth;
		result = MagickResizeImage(magickWand, newWidth, newHeight, LanczosFilter);

		char imgASCII[((newWidth + 1)*newHeight) + 1];
		imgASCII[0] = '\0';

		for(int i = 0; i < newHeight; i++){
			for(int j = 0; j < newWidth; j++){
				result = MagickGetImagePixelColor(magickWand, j, i, pixel);
				char* pixelASCII = GetPixelASCII(PixelGetRed(pixel));
				strcat(imgASCII, pixelASCII);
			}
			strcat(imgASCII, "\n");
		}
			
		magickWand = DestroyMagickWand(magickWand);
		MagickWandTerminus();
			
		FILE *fptr = fopen("ImgASCII.txt", "w");
		fprintf(fptr, imgASCII);
		fclose(fptr);

		return 0;
	} else {
		fprintf(stderr, "ERROR: The correct usage is - ciao inputImage imageWidth \n");
		return 1;
	}

	magickWand = DestroyMagickWand(magickWand);
  	MagickWandTerminus();

	return 1;
}
