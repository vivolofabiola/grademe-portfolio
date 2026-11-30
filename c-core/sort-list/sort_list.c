#include "list.h"

ListNode	*sort_list(ListNode *lst, int (*cmp)(int, int))
{

	ListNode *current = lst;
	int temp = 0;
	while(current && current->next){
		if(cmp(current->data, current->next->data) == 0)
		{
			temp = current->data;
			current->data = current->next->data;
			current->next->data = temp;
			current = lst;
		}
		else{
			current = current->next;
		}
		}



	return (lst);
}
