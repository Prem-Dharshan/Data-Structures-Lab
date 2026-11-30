#include <iostream>
#include <queue>
using namespace std;

// A petrol pump has petrol and distance to next petrol pump
struct petrolPump {
    int petrol;
    int distance;
};

// Function to find starting point of tour
int findStartingPoint(petrolPump arr[], int n) {
    queue<int> q;
    int start = 0; // starting point
    int end = 1; // ending point
    int curr_petrol = arr[start].petrol - arr[start].distance;
    q.push(start);

    while (end != start || curr_petrol < 0) {
        while (curr_petrol < 0 && !q.empty()) {
            // Remove starting petrol pump from tour
            curr_petrol -= arr[q.front()].petrol - arr[q.front()].distance;
            q.pop();
            start = q.front();
        }
        // Add a petrol pump to tour
        curr_petrol += arr[end].petrol - arr[end].distance;
        q.push(end);
        end = (end + 1) % n;
    }
    return start;
}

int main() {
    // Test case
    petrolPump arr[] = {{4, 6}, {6, 5}, {7, 3}, {4, 5}};
    int n = sizeof(arr) / sizeof(arr[0]);

    int start = findStartingPoint(arr, n);
    if (start == -1)
        cout << "No solution found.";
    else
        cout << "Start = " << (start+1); // add 1 to get the index

    return 0;
}

