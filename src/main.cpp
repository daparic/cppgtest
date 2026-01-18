#include <iostream>
#include <gtest/gtest.h>

int addnum(int a, int b)
{
    if (a == b) {
        return 2*a;
    }
    return a + b;
}

TEST(TestName, test_addnum1)
{
    int result = addnum(4, 4);
    ASSERT_TRUE(result == 8);
}

int main(int argc, char *argv[])
{
#ifdef GTEST_ENABLE
    std::cout << "*** demo2 ***" << std::endl;
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
#else
    std::cout << "*** hello!!! ***" << std::endl;
    int result = addnum(3, 4);
    std::cout << "result = " << result << std::endl;
    return 0;
#endif
}
