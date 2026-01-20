<center>

# CIAO 👋
### C Image to ASCII Operation</p></strong>
*(What a cool name)*

##### This is a simple C program for converting images to ASCII using the MagickWand Lib.

![](https://img.shields.io/github/stars/henriqueoldev/ciao) ![](https://img.shields.io/github/forks/henriqueoldev/ciao) ![](https://img.shields.io/github/release/henriqueoldev/ciao) ![](https://img.shields.io/github/issues/henriqueoldev/ciao) ![](https://img.shields.io/github/downloads/henriqueoldev/ciao/total)

</center>

## Example
<div align="center">
<h4>See this in <a href="https://raw.githubusercontent.com/henriqueoldev/ciao/main/ImgASCII.txt">ASCII</a></h4>
<img src="https://raw.githubusercontent.com/henriqueoldev/ciao/main/skeleton.jpg" height="256">
</div>

## Usage
To convert any image to ASCII, just run:
```bash
ciao <inputImage> <imageWidth>
```
Example:
```bash
ciao ./skeleton.jpg 64
```

## Building
- install [MagickWand C API](https://imagemagick.org/script/magick-wand.php) then test it:

```bash
MagickWand-config --version
```
- Clone this repo and move inside the project folder:
```bash
git clone https://github.com/henriqueoldev/ciao
cd ./ciao
```

- build the binaries using the build.sh script:
```bash
./build.sh
```

### License: [WTFPL+](https://github.com/henriqueoldev/ciao?tab=License-1-ov-file)