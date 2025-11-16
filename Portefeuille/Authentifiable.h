#pragma once
#include <iostream>
using namespace std;
class Authentifiable
{
	public:
	virtual bool authentifier(string saisie ) = 0;
	virtual ~Authentifiable() = default;
};

