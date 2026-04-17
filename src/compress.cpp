#include "lz77.hpp"

vector<triple> compress(string const& S){

	vector<triple> res;
	int n = S.length();

	int i = 0;
	while(i < n){

		//this is the current best match
		triple t = {0, 0, S[i]};

		for(int j = 0; j < i; ++j){
			int ell = lcp(S, i, j);
			if(ell > t.ell){
				char c = EOS;
				if(i + ell < n)
					c = S[i + ell];
				t = {j, ell, c};
			}
		}

		res.push_back(t);
		i += t.ell + 1;
	}

	return res;
}