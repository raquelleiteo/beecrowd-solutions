/* TOPIC: std::queue in C++

notes: 
1. std::queue class is a container adaptar that giver the programmer the functionality of a queue
2. queue is FIFO (first-in, first-out) data structure
3. std::queue provides only specific set of functions
4. std::queue allows to push (insert) at back and pop (remove) from front
5. std::queue gives front, back, push, pop, empty, size

std::queue syntax for beecrowd 1110:
q.push(5); //adds 5 to the BACK 
q.front(); //reads the card at the FRONT (without removing it)
q.pop(); //removes the card at the FRONT (return nothing!)
q.size(); // how many cards are left;
q.empty(); //true if the queue is empty 

*/


//program: 
#include <iostream>
#include <queue> 

using namespace std;

void print(std::queue<int> que) {
	while(!que.empty()) {
		cout << que.front() << endl;
		que.pop(); //remove from the front 
		}
}

int main() {
	std::queue<int> que;
	
	que.push(2);
	que.push(3);
	que.push(4);
	
    print(que);

	return 0;   
}

/* A queue doesn't let you access positions like q[0] or q[2], the way a vector does. 
You can only see the front. So the only way to see every card is to remove them one by one
*/