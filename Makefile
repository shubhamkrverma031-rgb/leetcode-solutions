CC = cc
CFLAGS = -std=c11 -Wall -Wextra -Werror -pedantic

.PHONY: test clean

test:
	$(CC) $(CFLAGS) arrays/tests.c arrays/two_sum.c arrays/best_time_to_buy_and_sell_stock.c arrays/move_zeroes.c -o arrays/tests && ./arrays/tests
	$(CC) $(CFLAGS) strings/tests.c strings/reverse_string.c strings/valid_anagram.c strings/longest_common_prefix.c -o strings/tests && ./strings/tests
	$(CC) $(CFLAGS) binary_search/tests.c binary_search/binary_search.c -o binary_search/tests && ./binary_search/tests
	$(CC) $(CFLAGS) stack_linked_list/tests.c stack_linked_list/valid_parentheses.c stack_linked_list/reverse_linked_list.c -o stack_linked_list/tests && ./stack_linked_list/tests

clean:
	rm -f arrays/tests strings/tests binary_search/tests stack_linked_list/tests
