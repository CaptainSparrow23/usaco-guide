#include <iostream>
#include <queue>
#include <vector>

using namespace std;
using ll = long long;

int main() {
  size_t n;
  cin >> n;
  vector<pair<ll, ll>> documents(n);
  for (size_t i{}; i < n; ++i) {
    int a, d;
    cin >> a >> d;
    documents[i] = {a, d};
  }
  int rejected{};
  queue<pair<ll, ll>> q{};
  for (size_t i{}; i < n; ++i) {
    // loop invariant, q.size() <= 2;
    // check if printer is empty; if q;
    if (!q.empty()) {
      ll first_doc{q.front().first + q.front().second};
      // if printer NOT empty, check document[i].firt >= q.front().second +
      // q.front().first; save q.front().second + q.front().first() as temp
      // variable;
      if (documents[i].first >= first_doc) {
        // if enough time has elapsed the printer finished the first document,
        // q.pop();
        q.pop();
        // and also check document[i].first >= (q.front().second + first doc
        // finish time) to see if both documents have finsihed;
        if (!q.empty()) {
          if (documents[i].first >= first_doc + q.front().second) {
            q.pop();
          } else {
            q.front().first = first_doc;
          }
        }
      }
    }
    // after getting printer latest state at time document[i].first, check
    // q.size(); if q.size() >= 2; reject document; increment rejction counter;
    // skip to next iteration;
    if (q.size() >= 2) {
      ++rejected;
      continue;
    }
    // append document to q; increment totla duration +=
    // document[i].second;
    q.push(documents[i]);
  }
  while (q.size() > 1) {
    ll first_doc{q.front().first + q.front().second};
    q.pop();
    q.front().first = first_doc;
  }
  cout << rejected << ' ' << q.back().first + q.back().second;
}
