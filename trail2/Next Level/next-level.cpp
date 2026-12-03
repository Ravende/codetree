#include <iostream>
#include <string>

using namespace std;

string user2_id;
int user2_level;

class User {
    public:
        string user_id;
        int user_level;

        User(string user_id = "codetree", int user_level = 10) {
            this->user_id = user_id;
            this->user_level = user_level;
        }
};

int main() {
    cin >> user2_id >> user2_level;

    // Please write your code here.
    User user1 = User();
    User user2 = User(user2_id, user2_level);

    cout << "user " << user1.user_id << " lv " << user1.user_level << '\n';
    cout << "user " << user2.user_id << " lv " << user2.user_level << '\n';

    return 0;
}