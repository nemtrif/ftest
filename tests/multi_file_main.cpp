#define F_TEST_NO_MAIN
#include "ftest.h"

int main()
{
    return ftest::get_testdriver().run_tests() == 0 ? 0 : 1;
}
