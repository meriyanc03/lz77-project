#include "lz77.hpp"

int lcp(string const& S, int i, int j){
	int ell = 0; //length of the match
	int n = S.length();
		//postfix ++ operator: first access S[i],
		//then increment i
	while(i < n and j < n and S[i++]==S[j++]){
		ell++;
	}
	return ell;
}