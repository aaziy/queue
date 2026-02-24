#include<iostream>

using namespace std;

struct queueNode
{
	int value;
	queueNode* next;
};
class Queue
{
	queueNode* front;
	queueNode* rear;
public:

	Queue()
	{
		front = NULL;
		rear = NULL;
	}
	bool isempty()
	{
		bool found = true;
		if (front == NULL && rear == NULL)
		{
			found = true;
		}
		else
		{
			found = false;
		}
		return found;

	}
	void inqeue(int value)
	{
		queueNode* newnode = new queueNode();
		newnode->value = value;
		newnode->next = NULL;
		if (isempty())
		{
			rear = newnode;
			front = newnode;
		}
		else
		{
			rear->next = newnode;
			rear = newnode;
		}
	}
	void deqeue()
	{
		queueNode* newnode = front;
		if (isempty())
		{
			cout << "your queue is empty" << endl;
		}
		else
		{
			front = front->next ;
			delete newnode;
		}
	}
	void display()
	{
		queueNode* current = front;
		if (isempty())
		{
			cout << "your queue is empty" << endl;
		}
		else
		{
			while (current != NULL)
			{
				cout << current->value << " ";
				current = current->next;
			}
			cout << endl;
		}
	}
};
int main()
{
	Queue queue;
	queue.inqeue(2);
	queue.inqeue(3);
	queue.inqeue(4);
	queue.inqeue(5);
	queue.inqeue(6);
	queue.inqeue(7);
	queue.display();
	queue.deqeue();
	queue.display();
	return 0;

}