#include <gtest/gtest.h>
#include "../headers/baseinfo.hpp"


class BaseInfoTest : public ::testing::Test {
protected:
    BaseInfo baseInfo{"Test Name", "Test Description"}; // Initialize with default values
};

TEST(BaseInfoConstructorTest, InitializesCorrectly) {
    BaseInfo baseInfo("Name", "Description");
    EXPECT_EQ(baseInfo.getName(), "Name");
    EXPECT_EQ(baseInfo.getDescription(), "Description");
}

TEST(BaseInfoConstructorTest, DefaultConstructorInitializesCorrectly) {
    BaseInfo baseInfo;
    EXPECT_EQ(baseInfo.getName(), "");
    EXPECT_EQ(baseInfo.getDescription(), "");
}

TEST_F(BaseInfoTest, GetName) {
    EXPECT_EQ(baseInfo.getName(), "Test Name");
}

TEST_F(BaseInfoTest, GetDescription) {
    EXPECT_EQ(baseInfo.getDescription(), "Test Description");
}


TEST_F(BaseInfoTest, SetName) {
    baseInfo.setName("New Name");
    EXPECT_EQ(baseInfo.getName(), "New Name");
}

TEST_F(BaseInfoTest, SetDescription) {
    baseInfo.setDescription("New Description");
    EXPECT_EQ(baseInfo.getDescription(), "New Description");
}
