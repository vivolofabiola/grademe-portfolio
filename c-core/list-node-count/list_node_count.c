#include <stddef.h>

typedef struct ListNode
{
	void          *data;
	struct ListNode *next;
} ListNode;

int	list_node_count(ListNode *head)
{
	(void)head;
	int len = 0;

	while(head != NULL){
		head = head->next;
		len++;
	}
	return(len);
	return (0);
}
