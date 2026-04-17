#include "lz77.hpp"

int main(){

	//extract from std::cin everything and put it
	//into an std::string
	//feed this std::string to compress()
	//finally, write to std::cout the result of compress()

	string S(
			std::istreambuf_iterator<char> {cin},
			std::istreambuf_iterator<char> {}
	);

	auto triples = compress(S);

	cout << triples.size() << " ";

	//<< takes as input an output stream and a class
	//and outputs an output stream
	//(cout << x) is an output stream
	//"(cout << x) << y" appends x and then y to cout
	//the syntax cout << x << y is equivalent 
	//(<< is left-associative)

	for(auto t: triples)
		cout << t.j << " " << t.ell << " " << t.c << " ";
		 
}