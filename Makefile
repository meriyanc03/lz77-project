all: build/compress build/decompress

build/lcp.o: src/lcp.cpp include/lz77.hpp
	g++ src/lcp.cpp -o build/lcp.o -c -I include

build/compress.o: src/compress.cpp include/lz77.hpp
	g++ src/compress.cpp -o build/compress.o -c -I include

build/decompress.o: src/decompress.cpp include/lz77.hpp
	g++ src/decompress.cpp -o build/decompress.o -c -I include

build/compress: tools/main-compress.cpp build/lcp.o build/compress.o
	g++ tools/main-compress.cpp build/lcp.o build/compress.o -o build/compress -I include

build/decompress: tools/main-decompress.cpp build/decompress.o 
	g++ tools/main-decompress.cpp build/decompress.o -o build/decompress -I include

clean:
	rm -rf build/*