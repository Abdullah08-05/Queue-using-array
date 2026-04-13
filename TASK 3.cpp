#include <iostream>
using namespace std;
//circular queue
class CircularQueue {
public:
	int* arr;
	int front;
	int rear;
	int size;
	//constructor
	CircularQueue(int s) {
		size = s;
		arr = new int[size];
		front = -1;
		rear = -1;
	}

	//check empty
	bool IsEmpty(){
		return (front == -1);
	}

	//check full
	bool IsFull() {
		return(front == (rear + 1) % size);
	}

	//enqueue
	void Enqueue(int value) {
		if (IsFull()) {
			cout << "Queue overflow cannot insert\n";
			return;

		}
		if (IsEmpty()) {
			front = rear = 0;
		}
		else {
			rear = (rear + 1) % size;
		}
		arr[rear] = value;
		cout << "Enqueue " << value << endl;
	}
	void Dequeue() {
		if (IsEmpty()) {
			cout << "Queue underflow cannot delete\n";
			return;
		}
		cout << "Dequeue " << arr[front] << endl;
		if (front == rear) {
			front = rear = -1;
		}
		else {
			front = (front + 1) % size;
		}
	}

	//peek
	void Peek() {
		if (IsEmpty()) {
			cout << "Queue is empty\n";
		}
		else {
			cout<<"Front element: "<<arr[front]<<endl;
		}
	}

	//display
	void Display() {
		if (IsEmpty()) {
			cout << "Queue is empty\n";
			return;
		}
		cout << "queue: ";
		int i = front;
		while (true) {
			cout << arr[i] << " ";
			if (i == rear)
				break;
			i = (i + 1) % size;
		}
		cout << endl;

	}

	//destructor
	~CircularQueue() {
		delete[]arr;
	}
};

int main(){
	int n;
	cout << "enter the size of circular array: ";
	cin >> n;
	if (n <= 0) {
		cout << "Invalid size\n ";
		return 0;
	}

	CircularQueue q(n);
	int choice, value;

	//menu driven
	do {
		cout << "\n---- Circular Queue menu ----\n";
		cout << "1.Enqueue\n";
		cout << "2.Dequeue\n";
		cout << "3.Peek\n";
		cout << "4.Check if full\n";
		cout << "5.Check if empty\n";
		cout << "6.Display Queue\n";
		cout << "7.Exit\n";
		cout << "Enter choice: ";
		cin >> choice;
		switch (choice) {
		case 1:
			cout << "Enter value: ";
			cin >> value;
			q.Enqueue(value);
			q.Display();
			break;
		case 2:
			q.Dequeue();
			q.Display();
			break;
		case 3:
			q.Peek();
			break;
		case 4:
			if (q.IsFull()) {
				cout << "Queue is full\n";
			}
			else {
				cout << "queue is not full\n";
			}
			break;
		case 5:
			if (q.IsEmpty()) {
				cout << "Queue is empty\n";
			}

			else {
				cout << "Queue is not empty\n";
			}
			break;
		case 6:
			q.Display();
			break;
		case 7:
			cout << "Exiting program..\n";
			break;
		default:
			cout << "Invalid choice choose again\n";
		}

	} while (choice != 7);

	return 0;
}