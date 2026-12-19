#define F_TEST_NO_MAIN
#include "ftest.h"
#include <sstream>

bool reached_after_assert = false;

TEST(Assertions, stop_after_failure)
{
    EXPECT_TRUE(false);
    ASSERT_EQ(1, 2);
    reached_after_assert = true;
}

int main()
{
    std::ostringstream output;
    std::streambuf* original = std::cout.rdbuf(output.rdbuf());
    const int result = ftest::get_testdriver().run_tests();
    std::cout.rdbuf(original);
    return (!reached_after_assert && result == 1) ? 0 : 1;
}
