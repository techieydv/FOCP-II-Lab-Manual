#include <bits/stdc++.h>
using namespace std;

class MovieTicket {
private:
    unordered_map<int, unordered_set<int>> bookings;

public:
    bool BOOK(int X, int Y) {
        
        if (bookings[Y].count(X)) return false;

        
        if (bookings[Y].size() >= 100) return false;

        bookings[Y].insert(X);
        return true;
    }

    bool CANCEL(int X, int Y) {
        if (!bookings[Y].count(X)) return false;

        bookings[Y].erase(X);
        return true;
    }

    bool IS_BOOKED(int X, int Y) {
        return bookings[Y].count(X);
    }

    int AVAILABLE_TICKETS(int Y) {
        return 100 - bookings[Y].size();
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int Q;
    cin >> Q;

    MovieTicket mt;

    while (Q--) {
        string query;
        cin >> query;

        if (query == "BOOK") {
            int X, Y;
            cin >> X >> Y;
            cout << (mt.BOOK(X, Y) ? "true" : "false") << "\n";
        }
        else if (query == "CANCEL") {
            int X, Y;
            cin >> X >> Y;
            cout << (mt.CANCEL(X, Y) ? "true" : "false") << "\n";
        }
        else if (query == "IS_BOOKED") {
            int X, Y;
            cin >> X >> Y;
            cout << (mt.IS_BOOKED(X, Y) ? "true" : "false") << "\n";
        }
        else if (query == "AVAILABLE_TICKETS") {
            int Y;
            cin >> Y;
            cout << mt.AVAILABLE_TICKETS(Y) << "\n";
        }
    }

    return 0;
}