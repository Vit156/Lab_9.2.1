#include <iostream>
#include <stdio.h>
#include <conio.h>

#include "var.h"
#include "macro.h"

using namespace std;
using namespace Var;

#define z 2



int main() {
	PRINTX
		cin >> x;
	PRINTY
		cin >> y;

#if z > 1 && z < 3
	PRINTR(ABS(x) + ABS(y) + ABS(z), SQR3(x))
#endif

#if z > 3
	PRINTR(MAX((2 * x + y), SQR(2 * y - z)))
#endif
;
}