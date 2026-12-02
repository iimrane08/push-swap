#include "push_swap.h"
#include <stdio.h>
int main()
{
	t_node *head;
	t_node *node1;
	t_node *node2;


	node1 = new_node(12);
	node2 = new_node(45);

	head = node1;
	node1->next = node2;
	node2->next = NULL;

	sa(&head);
	
	while (head)
	{
		printf("%d, ", head->value);
		head = head->next;
	}

}