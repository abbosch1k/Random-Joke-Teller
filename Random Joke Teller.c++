#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    vector<string> jokes = {
        "Why don’t skeletons fight each other? They don’t have the guts.",
        "What do you call fake spaghetti? An impasta.",
        "Why did the bicycle fall over? It was two-tired."
    };

    srand(time(0));
    cout << jokes[rand() % jokes.size()] << endl;
}
