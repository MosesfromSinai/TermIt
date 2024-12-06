#include <gtest/gtest.h>
#include "../headers/Tasks.hpp"

class TasksTest : public ::testing::Test {
protected:
    Tasks taskDefault;
    Tasks taskCustom{"Task Name", "Task Description", time(nullptr), 5, true};
};

TEST(TasksConstructorTest, DefaultInitializesCorrectly) {
    Tasks task;
    EXPECT_EQ(task.getDueDate(), "1970-01-01");
    EXPECT_EQ(task.getPriority(), 0);
    EXPECT_FALSE(task.isCompleted());
}

TEST(TasksConstructorTest, ParameterizedInitializesCorrectly) {
    time_t now = time(nullptr);
    Tasks task{"Task Name", "Task Description", now, 5, true};
    EXPECT_EQ(task.getPriority(), 5);
    EXPECT_TRUE(task.isCompleted());
}

TEST_F(TasksTest, GetDueDateDefault) {
    EXPECT_EQ(taskDefault.getDueDate(), "1970-01-01");
}

TEST_F(TasksTest, GetPriorityDefault) {
    EXPECT_EQ(taskDefault.getPriority(), 0);
}

TEST_F(TasksTest, IsCompletedDefault) {
    EXPECT_FALSE(taskDefault.isCompleted());
}

TEST_F(TasksTest, GetDueDateCustom) {
    EXPECT_NE(taskCustom.getDueDate(), "1970-01-01");
}

TEST_F(TasksTest, GetPriorityCustom) {
    EXPECT_EQ(taskCustom.getPriority(), 5);
}

TEST_F(TasksTest, IsCompletedCustom) {
    EXPECT_TRUE(taskCustom.isCompleted());
}

TEST_F(TasksTest, SetAndGetDueDate) {
    taskDefault.setDueDate("2024-12-31");
    EXPECT_EQ(taskDefault.getDueDate(), "2024-12-31");
}

TEST_F(TasksTest, SetAndGetPriority) {
    taskDefault.setPriority(4);
    EXPECT_EQ(taskDefault.getPriority(), 4);
}

TEST_F(TasksTest, MarkAsCompletedAndIncomplete) {
    taskDefault.markAsCompleted();
    EXPECT_TRUE(taskDefault.isCompleted());

    taskDefault.markAsIncomplete();
    EXPECT_FALSE(taskDefault.isCompleted());
}
