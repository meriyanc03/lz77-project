#include <iostream>
#include <string>
#include <vector>


using std::string;
using std::vector;
using std::cout;
using std::cin;
using std::endl;

//a constant that is known at compilation time
//'const x' instead is not known at compilation time!

constexpr char EOS = -1;

struct triple{
	int j; int ell; char c;
};

//compute the longest match starting from positions
//i and j

int lcp(string const& S, int i, int j);
vector<triple> compress(string const&);

//'const' always applies to the previous data type
//except when const is the first keyword: in that case
//it applies to the next data type
//this is equivalent to vector<triple> const&

string decompress(const vector<triple>&);