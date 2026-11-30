#include "list.h"
#include <stddef.h>

void	list_apply(ListNode *list, void (*f)(void *))
{
	ListNode *current = list;

	while(current){
		f(current->data);
		current = current->next;
	}
}
