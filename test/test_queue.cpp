#include "queue.h"

#include <gtest.h>
#include <iostream>

TEST(Queue, can_create_empty_queue)
{
  ASSERT_NO_THROW(Queue<int> s);
}
TEST(Queue, can_push_element_into_queue)
{
	Queue<int> s;
	s.push(4);
	s.push(5);
	s.push(3);
	s.push(7);
	EXPECT_EQ(s.size(), 4);
}
TEST(Queue, can_push_same_element_into_queue_multiple_times)
{
	Queue<int> s;
	s.push(4,3);
	EXPECT_EQ(s.size(), 3);
}
TEST(Queue, cant_push_same_element_into_queue_less_than_one_times) {
	Queue<int> s;
	ASSERT_ANY_THROW(s.push(3,-1));
}
TEST(Queue, can_pop_elements_out_of_queue) {
	Queue<int> s;
	s.push(4, 2);
	s.pop();
	EXPECT_EQ(s.size(), 1);
}
TEST(Queue, cant_pop_elements_out_of_empty_queue) {
	Queue<int> s;
	ASSERT_ANY_THROW(s.pop());
}
TEST(Queue, check_queue_for_emptiness_return_true) {
	Queue<int> s;
	EXPECT_EQ(true, s.empty_size());
}
TEST(Queue, check_queue_for_emptiness_return_false) {
	Queue<int> s;
	s.push(1);
	EXPECT_EQ(false, s.empty_size());
}
TEST(Queue, can_get_queue_size) {
	Queue<int> s;
	s.push(1);
	EXPECT_EQ(1, s.size());
}
TEST(Queue, can_clear_queue) {
	Queue<int> s;
	s.push(6, 7);
	s.clear();
	EXPECT_EQ(0, s.size());
}
TEST(Queue, can_get_element_in_front) {
	Queue<int> s;
	s.push(5);
	s.push(3);
	s.push(7);
	s.push(10);
	EXPECT_EQ(5, s.get_element_in_front());
}
TEST(Queue, cant_get_element_in_front_of_empty_queue) {
	Queue<int> s;
	ASSERT_ANY_THROW(s.get_element_in_front());
}
TEST(Queue, can_create_copied_queue) {
	Queue<int> s;
	for (int i = 1; i < 7; i++) {
		s.push(i);
	}
	ASSERT_NO_THROW(Queue<int>s1(s));
}
TEST(Queue, copied_queue_has_its_own_memory) {
	Queue<int> s;
	for (int i = 1; i < 7; i++) {
		s.push(i);
	}
	Queue<int>s1(s);
	s1.pop();
	EXPECT_NE(s.size(), s1.size());
}
TEST(Queue, can_assign_queues_of_equal_size) {
	Queue<int> s1;
	Queue<int> s2;
	s1.push(5);
	s2.push(3);
	s2 = s1;
	EXPECT_EQ(s1.get_element_in_front(), s2.get_element_in_front());
}
TEST(Queue, assign_operator_change_stack_size) {
	Queue<int> s1;
	Queue<int> s2;
	s1.push(5);
	s2 = s1;
	EXPECT_EQ(1, s2.size());
}
TEST(Queue, can_assign_stacks_of_different_size) {
	Queue<int> s1;
	Queue<int> s2;
	s1.push(5,5);
	s2.push(3,2);
	s2 = s1;
	EXPECT_EQ(s1.get_element_in_front(),s2.get_element_in_front());
}
TEST(Queue, check_of_repacking) {
	Queue<int> s;
	s.push(1);
	s.push(5);
	s.push(6);
	s.push(7);
	s.push(8);
	s.push(9);
	s.pop();
	s.push(10, 5);
	s.push(11);
	s.push(12);
	s.push(13);
	s.push(7, 3);
	s.pop();
	s.pop();
	s.push(1, 3);
	s.push(2);
	int l = s.size();
	for (int i = 0; i < l; i++) {
		std::cout << s.get_element_in_front() << " ";
		s.pop();
	}
	std::cout << "\n";
}