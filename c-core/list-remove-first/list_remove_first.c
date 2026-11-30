#include "list.h"
#include <stdlib.h>

// Unlinks the first node whose data matches ref (cmp returns 0) and frees the
// node and its data. *begin always ends up on the head of the list.
void	list_remove_first(ListNode **begin, void *ref, int (*cmp)(void *, void *))
{
		ListNode *current = *begin;
		ListNode *temp = 0;
		ListNode *prev = NULL;

		while(current){

			if(cmp(current->data, ref) == 0)
			{
				temp = current;
				current = current->next;
				
				if(prev == NULL)
					*begin = current;
				else
					prev->next = current;
				free(temp->data);
				free(temp);
				return;
		}
		else{
			prev = current;
			current = current->next;

		}
		}
}
