#! /bin/bash
gcc -Wall ciao.c -o ./bin/ciao `MagickWand-config --cflags --ldflags --libs`
