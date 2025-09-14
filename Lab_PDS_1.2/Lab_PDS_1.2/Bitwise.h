#pragma once
#include <string>
using namespace std;

struct BitwiseResults {
    string OR;
    string AND;
    string XOR;
};

BitwiseResults CalculateBitwise(const string& a, const string& b);
