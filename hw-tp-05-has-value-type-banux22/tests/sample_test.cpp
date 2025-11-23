#include "gtest/gtest.h"
#include "base_interface.hpp"
#include <list>
#include <string>

//Проверяем, что std::vector<int> имеет value_type
TEST(HasValueTypeTest, VectorHasValueType) {
EXPECT_TRUE(HasValueType<std::vector<int>>::value);
}

//Проверяем, что int не имеет value_type
TEST(HasValueTypeTest, IntDoesNotHaveValueType) {
EXPECT_FALSE(HasValueType<int>::value);
}

//Дополнительные тесты
TEST(HasValueTypeTest, OtherContainersHaveValueType) {
EXPECT_TRUE(HasValueType<std::list<double>>::value);
EXPECT_TRUE(HasValueType<std::string>::value);
}

TEST(HasValueTypeTest, PrimitiveTypesNoValueType) {
EXPECT_FALSE(HasValueType<double>::value);
EXPECT_FALSE(HasValueType<char>::value);
EXPECT_FALSE(HasValueType<bool>::value);
}