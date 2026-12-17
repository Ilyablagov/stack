#include "stack.h"

#include <gtest.h>
#include <string.h>

TEST(Stack, can_create_empty_stack)
{
  ASSERT_NO_THROW(Stack<int> s);
}
TEST(Stack, can_push_element_into_stack)
{
	Stack<int> s;
	s.push(4);
	s.push(5);
	s.push(3);
	s.push(7);
	EXPECT_EQ(s.size(), 4);
}
TEST(Stack, can_push_same_element_into_stack_multiple_times)
{
	Stack<int> s;
	s.push(4,3);
	EXPECT_EQ(s.size(), 3);
}
TEST(Stack, cant_push_same_element_into_stack_less_than_one_times) {
	Stack<int> s;
	ASSERT_ANY_THROW(s.push(3,-1));
}
TEST(Stack, can_pop_elements_out_of_stack) {
	Stack<int> s;
	s.push(4, 2);
	s.pop();
	EXPECT_EQ(s.size(), 1);
}
TEST(Stack, cant_pop_elements_out_of_empty_stack) {
	Stack<int> s;
	ASSERT_ANY_THROW(s.pop());
}
TEST(Stack, check_stack_for_emptiness_return_true) {
	Stack<int> s;
	EXPECT_EQ(true, s.empty_size());
}
TEST(Stack, check_stack_for_emptiness_return_false) {
	Stack<int> s;
	s.push(1);
	EXPECT_EQ(false, s.empty_size());
}
TEST(Stack, can_get_stack_size) {
	Stack<int> s;
	s.push(1);
	EXPECT_EQ(1, s.size());
}
TEST(Stack, can_clear_stack) {
	Stack<int> s;
	s.push(6, 7);
	s.clear();
	EXPECT_EQ(0, s.size());
}
TEST(Stack, can_get_element_on_top) {
	Stack<int> s;
	s.push(5, 2);
	s.push(3);
	EXPECT_EQ(3, s.get_element_on_top());
}
TEST(Stack, cant_get_element_on_top_of_empty_stack) {
	Stack<int> s;
	ASSERT_ANY_THROW(s.get_element_on_top());
}
TEST(Stack, can_create_copied_stack) {
	Stack<int> s;
	for (int i = 1; i < 7; i++) {
		s.push(i);
	}
	ASSERT_NO_THROW(Stack<int>s1(s));
}
TEST(Stack, copied_stack_has_its_own_memory) {
	Stack<int> s;
	for (int i = 1; i < 7; i++) {
		s.push(i);
	}
	Stack<int>s1(s);
	s1.pop();
	EXPECT_NE(s.size(), s1.size());
}
TEST(Stack, can_assign_stacks_of_equal_size) {
	Stack<int> s1;
	Stack<int> s2;
	s1.push(5);
	s2.push(3);
	s2 = s1;
	EXPECT_EQ(s1.get_element_on_top(), s2.get_element_on_top());
}
TEST(Stack, assign_operator_change_stack_size) {
	Stack<int> s1;
	Stack<int> s2;
	s1.push(5);
	s2 = s1;
	EXPECT_EQ(1, s2.size());
}
TEST(Stack, can_assign_stacks_of_different_size) {
	Stack<int> s1;
	Stack<int> s2;
	s1.push(5,5);
	s2.push(3,2);
	s2 = s1;
	EXPECT_EQ(s1.get_element_on_top(),s2.get_element_on_top());
}

TEST(Stack, task1) {
	std::string stroka = "(a+b)+((c*d+c)*((a+b)*c))";
	Stack<std::string> helpstack;
	for (int i = 0; i < stroka.length(); i++) {
		if (stroka[i] == '(')
			helpstack.push("(");
		else if (stroka[i] == '[')
			helpstack.push("[");
		else if (stroka[i] == '{')
			helpstack.push("{");
		if (helpstack.empty_size() == false) {
			if ((stroka[i] == ')' && helpstack.get_element_on_top() == "(") || (stroka[i] == ']' && helpstack.get_element_on_top() == "[") || (stroka[i] == '}' && helpstack.get_element_on_top() == "{"))
				helpstack.pop();
		}
	}
	if (helpstack.empty_size() == true) //скобки расставлены корректно, так что стек пуст
		ASSERT_NO_THROW(helpstack);
	else
		ADD_FAILURE();
}

TEST(Stack, task2) {
	std::string stroka = "(()";
	Stack<std::string> helpstack;
	for (int i = 0; i < stroka.length(); i++) {
		if (stroka[i] == '(')
			helpstack.push("(");
		else if (stroka[i] == '[')
			helpstack.push("[");
		else if (stroka[i] == '{')
			helpstack.push("{");
		if (helpstack.empty_size() == false) {
			if ((stroka[i] == ')' && helpstack.get_element_on_top() == "(") || (stroka[i] == ']' && helpstack.get_element_on_top() == "[") || (stroka[i] == '}' && helpstack.get_element_on_top() == "{"))
				helpstack.pop();
		}
	}
	if (helpstack.empty_size() == false) //скобки расставлены некорректно, так что стек не пуст
		ASSERT_NO_THROW(helpstack);
	else
		ADD_FAILURE();
}
TEST(Stack, task3) {
	std::string stroka = "[{(])}";
	Stack<std::string> helpstack;
	for (int i = 0; i < stroka.length(); i++) {
		if (stroka[i] == '(')
			helpstack.push("(");
		else if (stroka[i] == '[')
			helpstack.push("[");
		else if (stroka[i] == '{')
			helpstack.push("{");
		if (helpstack.empty_size() == false) {
			if ((stroka[i] == ')' && helpstack.get_element_on_top() == "(") || (stroka[i] == ']' && helpstack.get_element_on_top() == "[") || (stroka[i] == '}' && helpstack.get_element_on_top() == "{"))
				helpstack.pop();
		}
	}
	if (helpstack.empty_size() == false) //скобки расставлены некорректно, так что стек не пуст
		ASSERT_NO_THROW(helpstack);
	else
		ADD_FAILURE();
}
TEST(Stack, task4) {
	std::string stroka = ")(";
	Stack<std::string> helpstack;
	for (int i = 0; i < stroka.length(); i++) {
		if (stroka[i] == '(')
			helpstack.push("(");
		else if (stroka[i] == '[')
			helpstack.push("[");
		else if (stroka[i] == '{')
			helpstack.push("{");
		if (helpstack.empty_size() == false) {
			if ((stroka[i] == ')' && helpstack.get_element_on_top() == "(") || (stroka[i] == ']' && helpstack.get_element_on_top() == "[") || (stroka[i] == '}' && helpstack.get_element_on_top() == "{"))
				helpstack.pop();
		}
	}
	if (helpstack.empty_size() == false) //скобки расставлены некорректно, так что стек не пуст
		ASSERT_NO_THROW(helpstack);
	else
		ADD_FAILURE();
}
TEST(Stack, task5) {
	std::string stroka = "[(){}]";
	Stack<std::string> helpstack;
	for (int i = 0; i < stroka.length(); i++) {
		if (stroka[i] == '(')
			helpstack.push("(");
		else if (stroka[i] == '[')
			helpstack.push("[");
		else if (stroka[i] == '{')
			helpstack.push("{");
		if (helpstack.empty_size() == false) {
			if ((stroka[i] == ')' && helpstack.get_element_on_top() == "(") || (stroka[i] == ']' && helpstack.get_element_on_top() == "[") || (stroka[i] == '}' && helpstack.get_element_on_top() == "{"))
				helpstack.pop();
		}
	}
	if (helpstack.empty_size() == true) //скобки расставлены корректно, так что стек пуст
		ASSERT_NO_THROW(helpstack);
	else
		ADD_FAILURE();
}