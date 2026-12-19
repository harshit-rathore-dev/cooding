#include <iostream>
using namespace std;
// Nodes structure for singly linked list
struct Node
{
	int data;
	Node *next;
	Node(int val) : data(val), next(nullptr) {}
};
class Linkedlist
{
private:
	Node *head;

public:
	Linkedlist() : head(nullptr)
	{
	}
	// 1. Insert at the begining
	void insertatbeginning(int val)
	{
		Node *newNode = new Node(val);
		newNode->next = head;
		head = newNode;
		cout << "Inserted " << val << "at beginning.\n";
	}
	// 2. Insert at End(int val)
	void insertatend(int val)
	{
		Node *newNode = new Node(val);
		if (head == nullptr)
		{
			head = newNode;
			cout << "List was empty. Insterted " << val << " as the first node.\n";
			return;
		}
		Node *temp = head;
		while (temp->next != nullptr)
		{
			temp = temp->next;
		}
		temp->next = newNode;
		cout << "Inserted " << val << "at the end.\n";
	}
	// 3. Insert at the specific position(1-based index)
	void insertatpositiion(int val, int pos)
	{
		if (pos < 1)
		{
			cout << "Invalid position ! Position must be >=1.\n";
			return;
		}
		if (pos == 1)
		{
			insertatbeginning(val);
			return;
		}
		Node *temp = head;
		// traverse to the node just before the desired psition
		for (int i = 1; i < pos - 1 && temp != nullptr; i++)
		{
			temp = temp->next;
		}
		if (temp == nullptr)
		{
			cout << "Position out of the bounds! Current list is Shorter then " << pos << endl;
			return;
		}
		Node *newNode = new Node(val);
		newNode->next = temp->next;
		temp->next = newNode;
		cout << "Inserted " << val << " at position " << pos << endl;
	}
	// Display the linked list
	void display()
	{
		if (head == nullptr)
		{
			cout << "List is Currently empty.\n";
			return;
		}
		Node *temp = head;
		cout << "Linked List::";
		while (temp != nullptr)
		{
			cout << temp->data << "->";
			temp = temp->next;
		}
		cout << "NULL\n";
	}
};

int main()
{
	int x, pos, ch;
	Linkedlist l1;
	do
	{
		cout << "\n ----------LinkedList MENU-------- \n 1.Insert at beginning \n 2.Insert at End(Last) \n 3.Insert at Specific position(Middle) \n 4.Display \n 5.exit \n";
		cout << "Enter the choice::";
		cin >> ch;
		if (ch == 1)
		{
			cout << "Enter the value::";
			cin >> x;
			l1.insertatbeginning(x);
		}
		else if (ch == 2)
		{
			cout << "Enter the value::";
			cin >> x;
			l1.insertatend(x);
		}
		else if (ch == 3)
		{
			cout << "Enter the position::";
			cin >> pos;
			cout << "Enter the value::";
			cin >> x;
			l1.insertatpositiion(x, pos);
		}
		else if (ch == 4)
		{
			l1.display();
		}
		else if (ch == 5)
		{
			break;
		}
		else
		{
			cout << "Invalid choice!!!!";
		}
	} while (ch != 5);
	return 0;
}