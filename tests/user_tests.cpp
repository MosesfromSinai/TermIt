#include <gtest/gtest.h>
#include "../headers/Users.hpp"

class UserTest : public ::testing::Test {
protected:
    User user;
};

TEST_F(UserTest, AddCategory) {
    user.addCategory("Work");
    user.addCategory("Personal");

    EXPECT_EQ(user.selectCategory(0), "Work");
    EXPECT_EQ(user.selectCategory(1), "Personal");
}

TEST_F(UserTest, AddDuplicateCategory) {
    user.addCategory("Work");
    user.addCategory("Work"); // Add duplicate

    // Expect the category list to contain only one "Work"
    EXPECT_EQ(user.selectCategory(0), "Work");
    EXPECT_EQ(user.selectCategory(1), ""); // No second category
}

TEST_F(UserTest, DeleteCategory) {
    user.addCategory("Work");
    user.addCategory("Personal");
    user.addCategory("Urgent");

    user.deleteCategory("Personal");

    EXPECT_EQ(user.selectCategory(0), "Work");
    EXPECT_EQ(user.selectCategory(1), "Urgent");
    EXPECT_EQ(user.selectCategory(2), ""); // No third category after deletion
}

TEST_F(UserTest, DeleteNonExistentCategory) {
    user.addCategory("Work");
    user.deleteCategory("NonExistent"); // Deleting a category that doesn't exist

    // Ensure original categories remain unaffected
    EXPECT_EQ(user.selectCategory(0), "Work");
    EXPECT_EQ(user.selectCategory(1), "");
}

TEST_F(UserTest, ViewCategoriesEmpty) {
    // Test with no categories added
    EXPECT_EQ(user.selectCategory(0), "");
}

TEST_F(UserTest, SelectCategoryValidIndex) {
    user.addCategory("Work");
    user.addCategory("Personal");

    EXPECT_EQ(user.selectCategory(0), "Work");
    EXPECT_EQ(user.selectCategory(1), "Personal");
}

TEST_F(UserTest, SelectCategoryInvalidIndex) {
    user.addCategory("Work");
    user.addCategory("Personal");

    EXPECT_EQ(user.selectCategory(-1), ""); // Negative index
    EXPECT_EQ(user.selectCategory(2), "");  // Out-of-range index
}
