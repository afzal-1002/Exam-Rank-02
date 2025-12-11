/*

Assignment name  : sort_list
Expected files   : sort_list.c
Allowed functions:
--------------------------------------------------------------------------------

Write the following functions:

t_list	*sort_list(t_list* lst, int (*cmp)(int, int));

This function must sort the list given as a parameter, using the function
pointer cmp to select the order to apply, and returns a pointer to the
first element of the sorted list.

Duplications must remain.

Inputs will always be consistent.

You must use the type t_list described in the file list.h
that is provided to you. You must include that file
(#include "list.h"), but you must not turn it in. We will use our own
to compile your assignment.

Functions passed as cmp will always return a value different from
0 if a and b are in the right order, 0 otherwise.

For example, the following function used as cmp will sort the list
in ascending order:

int	ascending(int a, int b)
{
	return (a <= b);
}

*/

#include "ft_list.h"
#include <unistd.h>

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	t_list	*head;
	int		temp;

	head = lst;
	if (!lst)
		return (NULL);
	head = lst;
	while (lst->next)
	{
		if ((*cmp)(head->data, head->next->data) == 0)
		{
			temp = head->data;
			head->data = head->next->data;
			head->next->data = temp;
			lst = head;
		}
		else
		{
			head = head->next;
		}
	}
	lst = head;
	return (lst);
}

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	t_list	*head;
	int		temp;

	head = lst;
	if (!lst)
		return (NULL);
	while (lst->next)
	{
		if ((*cmp)(lst->data, lst->next->data) > 0)
		{
			temp = lst->data;
			lst->data = lst->next->data;
			lst->next->data = temp;
			lst = head;
		}
		else
			lst = lst->next;
	}
	return (head);
}

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	t_list	*head;
	t_list	*curr;
	int		temp;

	head = lst;
	curr = lst;
	while (curr && curr->next)
	{
		if (cmp(curr->data, curr->next->data) > 0)
		{
			temp = curr->data;
			curr->data = curr->next->data;
			curr->next->data = temp;
			curr = head;
		}
		else
			curr = curr->next;
	}
	return (head);
}
