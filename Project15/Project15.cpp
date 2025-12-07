#include "SocialNetwork.h"

int main()
{
    SocialNetwork net;

    cout << "Registration\n";
    net.registr("user1", "Abc1234");
    net.registr("user1", "Abc1234");
    net.registr("user2", "abc");
    net.registr("user3", "ABCDEFG");

    cout << "\nLogin\n";
    net.loginUser("user1", "Abc1234");
    net.loginUser("user1", "wrong");
    net.loginUser("user100", "test");
}


