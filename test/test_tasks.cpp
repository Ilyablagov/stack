
#include <string>
#include "stack.h"
#include "tasks.h"

#include <gtest.h>

TEST(Stack, task1) {
	std::string stroka = "(a+b)+((c*d+c)*((a+b)*c))";
	EXPECT_EQ(true, check_equation_for_brackets(stroka));
	/*Stack<std::string> helpstack;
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
	if (helpstack.empty_size() == true)
		ASSERT_NO_THROW(helpstack);
	else
		ADD_FAILURE();*/
}

TEST(Stack, task2) {
	std::string stroka = "(()";
	EXPECT_EQ(false, check_equation_for_brackets(stroka));
	/*Stack<std::string> helpstack;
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
	if (helpstack.empty_size() == false)
		ASSERT_NO_THROW(helpstack);
	else
		ADD_FAILURE(); */
}
TEST(Stack, task3) {
	std::string stroka = "[{(])}";
	EXPECT_EQ(false, check_equation_for_brackets(stroka));
	/*Stack<std::string> helpstack;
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
	if (helpstack.empty_size() == false)
		ASSERT_NO_THROW(helpstack);
	else
		ADD_FAILURE(); */
}
TEST(Stack, task4) {
	std::string stroka = ")(";
	EXPECT_EQ(false, check_equation_for_brackets(stroka));
	/*Stack<std::string> helpstack;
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
	if (helpstack.empty_size() == false)
		ASSERT_NO_THROW(helpstack);
	else
		ADD_FAILURE(); */
}
TEST(Stack, task5) {
	std::string stroka = "[(){}]";
	EXPECT_EQ(true, check_equation_for_brackets(stroka));
	/*Stack<std::string> helpstack;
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
	if (helpstack.empty_size() == true)
		ASSERT_NO_THROW(helpstack);
	else
		ADD_FAILURE(); */
}