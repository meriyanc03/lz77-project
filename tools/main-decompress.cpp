#include "lz77.hpp"

int main(){

	//I should: read a stream of triples in our format
	//insert those triples in a vector<triple> triples
	//call decompress(triples) and print to cout the result

	vector<triple> triples;
	int n = 0; //the no.of triples

	//extracts the next integer from cin
	//and puts it into n (after converting it into 
	//an integer!)
	//newlines, tabs, and spaces are treated as 
	//separators by << >>
	//example: if cin = "123 34", then cin >> n will extract
	//123 from cin and overwrite n with the integer 123. 
	//after that, cin = "34"

	cin >> n;

	for(int i = 0; i < n; ++i){
		//cin = 10 25 A 2 3 B ...
		triple t;
		cin >> t.j >> t.ell;

		//get extracts the next char, and every char
		//is treated in the same way (including spaces,
		//newlines, tabs)

		cin.get(t.c); //will extract space and consume it
		cin.get(t.c); //will extract the actual character
		triples.push_back(t);
	}

	//write to cout the decompressed string
	cout << decompress(triples);
	
}