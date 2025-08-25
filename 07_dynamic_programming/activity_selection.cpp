/**
 * Activity Selection Problem - Greedy Algorithm
 * 
 * This program solves the classic Activity Selection Problem using a greedy
 * algorithm approach. Given a set of activities with start and finish times,
 * it selects the maximum number of non-overlapping activities that can be
 * performed by a single person or resource.
 * 
 * Features:
 * - Greedy activity selection algorithm
 * - Activity sorting by finish time
 * - Maximum non-overlapping activity set computation
 * - Optimal solution guarantee with greedy approach
 * - Interactive input/output for activities
 * 
 * Algorithm: Greedy selection based on earliest finish time
 * Time Complexity: O(n log n) due to sorting
 * Space Complexity: O(1) additional space for selection
 * 
 * Problem Type: Classic optimization problem
 */

#include <iostream>
#include <algorithm>
#include <list>
#include <cassert>

struct Activity
{
    int s;
    int e;
};

bool compareActivity(const Activity &a, const Activity &b)
{
    /**********************************************************/
    /**** Long Task 10.1: ****/
    return a.e < b.e;
    /**********************************************************/
}

void activitySelection(std::list<Activity> &list, Activity arr[], int n)
{
    /**********************************************************/
    /**** Long Task 10.1: ****/
    std::sort(arr, arr + n, compareActivity);
    list.push_back(arr[0]);
    int last_end_time = arr[0].e;
    for (int i = 1; i < n; i++){
        if (arr[i].s >= last_end_time){
            list.push_back(arr[i]);
            last_end_time = arr[i].e;
        }
    }
    /**********************************************************/
}

int main()
{
    int n;
    std::cin >> n;
    assert(n > 0);

    Activity *arr = new Activity[n];

    for (int i = 0; i < n; i++){
        int s, e;
        std::cin >> s >> e;
        arr[i] = {s, e};
    }

    std::list<Activity> list;
    activitySelection(list, arr, n);

    std::cout << "Maximale Anzahl: " << list.size() << std::endl;
    std::cout << "Zeitplan: ";

    for (Activity act : list)
        std::cout << "(" << act.s << ", " << act.e << ") ";
    std::cout << std::endl;

    delete[] arr;
    return 0;
}