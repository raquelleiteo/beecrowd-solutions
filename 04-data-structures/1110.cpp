// beecrowd 1110 - Throwing Cards Away
// https://judge.beecrowd.com/en/problems/view/1110
// Idea: ...

#include <iostream>
#include <queue>

using namespace std;

int main() {

	int n;

	while (cin >> n && n != 0) {
		queue<int> q;

		for (int i = 1; i <= n; i++) {
		q.push(i);
		}

		cout << "Discarded cards:";
		bool first = true;

		while (q.size() >= 2) {
			int discarded = q.front();
			q.pop();

			if(first) {
				cout << " " << discarded;
				first = false;
			}
			else {
				cout << ", " << discarded;
			}

			q.push(q.front());
			q.pop();
		}

		cout << endl;
		cout << "Remaining card: " << q.front() << endl;
	}

	return 0;
}	