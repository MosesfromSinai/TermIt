#include <gtest/gtest.h>
#include "../headers/category.hpp"
#include "../headers/Tasks.hpp"

class CategoryTest : public ::testing::Test {
protected:
    Category category{"Work", "Tasks related to work"};
    Tasks task1{"Task 1", "Description 1", 0, 1, false};
    Tasks task2{"Task 2", "Description 2", 0, 2, true};

    void SetUp() override {
        category.addTask(task1);
        category.addTask(task2);
    }
};

TEST(CategoryConstructorTest, InitializesCorrectly) {
    Category category{"Personal", "Tasks for personal life"};
    EXPECT_EQ(category.getName(), "Personal");
    EXPECT_EQ(category.getDescription(), "Tasks for personal life");
}

TEST_F(CategoryTest, AddTask) {
    Tasks newTask{"Task 3", "Description 3", 0, 3, false};
    category.addTask(newTask);

    testing::internal::CaptureStdout();
    category.viewTasks();
    string output = testing::internal::GetCapturedStdout();

    EXPECT_NE(output.find("Task 3"), string::npos);
    EXPECT_NE(output.find("Description 3"), string::npos);
}

TEST_F(CategoryTest, DeleteExistingTask) {
    category.deleteTask(task1);

    testing::internal::CaptureStdout();
    category.viewTasks();
    string output = testing::internal::GetCapturedStdout();

    EXPECT_EQ(output.find("Task 1"), string::npos); // Ensure Task 1 is deleted
    EXPECT_NE(output.find("Task 2"), string::npos); // Ensure Task 2 still exists
}

TEST_F(CategoryTest, DeleteNonExistingTask) {
    Tasks nonExistentTask{"Nonexistent Task", "Nonexistent Description", 0, 5, false};
    testing::internal::CaptureStderr();
    category.deleteTask(nonExistentTask);
    string errorOutput = testing::internal::GetCapturedStderr();

    EXPECT_EQ(errorOutput, "Task not found.\n");
}

TEST_F(CategoryTest, ClearTasks) {
    category.clearTasks();

    testing::internal::CaptureStdout();
    category.viewTasks();
    string output = testing::internal::GetCapturedStdout();

    EXPECT_EQ(output, "No tasks in this category.\n");
}

TEST_F(CategoryTest, ViewTasks) {
    testing::internal::CaptureStdout();
    category.viewTasks();
    string output = testing::internal::GetCapturedStdout();

    EXPECT_NE(output.find("Task 1"), string::npos);
    EXPECT_NE(output.find("Description 1"), string::npos);
    EXPECT_NE(output.find("Task 2"), string::npos);
    EXPECT_NE(output.find("Description 2"), string::npos);
}
