#include "lz77.hpp"

/*

example: (0,0,A) , (0,0,B) , (O,4,C)

0123456
ABABABC

*/

string decompress(const vector<triple>& triples){
	string res;

	for(const triple& t : triples){//for all the triples: foreach/range for
		//t.j, t.ell, t.c
		for(int k = 0; k < t.ell; ++k){
			//append t.j + k to res
			res += res[t.j + k];
		}
		if(t.c != EOS)
			res += t.c;
	}
	return res;
}