#include <gtest/gtest.h>
#include <string>
#include "func.h"


TEST(bits, zero)
{
    const std::string res = calculator(0); // 0...0
    ASSERT_EQ(res.size(), 32);
    for(char c : res) EXPECT_EQ(c, '0');
}

TEST(bits, one)
{
    const std::string res = calculator(1);
    ASSERT_EQ(res.size(), 32);
    for(size_t i = 0; i + 1 < res.size(); ++i) EXPECT_EQ(res[i], '0');
    EXPECT_EQ(res.back(), '1');
}

TEST(bits, five)
{
    const std::string res = calculator(5); // 0...101
    ASSERT_EQ(res.size(), 32);
    for(size_t i = 0; i + 3 < res.size(); ++i) EXPECT_EQ(res[i], '0');
    EXPECT_EQ(res[res.size()-3], '1');
    EXPECT_EQ(res[res.size()-2], '0');
    EXPECT_EQ(res[res.size()-1], '1');
}

TEST(bits, eight)
{
    const std::string res = calculator(8); // 0...1000
    ASSERT_EQ(res.size(), 32);
    for(size_t i = 0; i + 4 < res.size(); ++i) EXPECT_EQ(res[i], '0');
    EXPECT_EQ(res[res.size()-4], '1');
    EXPECT_EQ(res[res.size()-3], '0');
    EXPECT_EQ(res[res.size()-2], '0');
    EXPECT_EQ(res[res.size()-1], '0');
}