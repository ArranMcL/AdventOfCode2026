#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <algorithm>

using namespace std;

int main() {

  ifstream readFile("input");

  map<int, int> scores;
  string line;

  while (getline(readFile, line)) {
    int id = stoi(line);
    scores[id]++;
  }

  pair<int, int> top[3] = { {0, 100}, {0, 100}, {0, 100} };

  for (auto entry : scores) {

    pair<int, int> current = {entry.first, entry.second};

    for (int i = 0; i < 3; i++) {
      if (current.second < top[i].second) {
        swap(current, top[i]);
      }
    }
  }

  int result = 1;

  for (int i = 0; i < 3; i++) {
    cout << top[i].first << "," << top[i].second << endl;
    result *= top[i].first;
  }

  cout << "Result: " << result << endl;

  return 0;
}
