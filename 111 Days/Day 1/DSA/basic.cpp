// C++ Basic Input/Output

#include<iostream>
int main() {
    Hello there;
    return 0;
}

#include<iostream>
int main() {
    std::cout << "Hey, Achiever!";
    return 0;
}

#include<iostream>
int main() {
    std::cout << "Hey, Achiever!";
    std::cout << "Hey, Achiever!";
    return 0;
}

#include<iostream>
int main() {
    std::cout << "Hey, Achiever!" << "\n";
    std::cout << "Hey, Achiever!";
    return 0;
}
/* Output:
Hey, Achiever!
Hey, Achiever! */


#include<iostream>
int main() {
    std::cout << "Hey, Achiever!" << std::endl;
    std::cout << "Hey, Achiever!";
    return 0;
}


/* Using namespace std:
Writing using namespace std; removes the need to prefix std::. This makes code cleaner but can cause naming conflicts in large projects. */

#include<iostream>
using namespace std;
int main() {
    cout << "Hey, Achiever!" << endl;
    cout << "Hey, Achiever!";
    return 0;
}
/* Taking User Input with cin:
cin is used to take input from the user. */

#include<iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    cout << "Value of x: " << x;
    return 0;
}


// Multiple Inputs:
#include<iostream>
using namespace std;
int main() {
    int x, y;
    cin >> x >> y;
    cout << "Value of x: " << x << " and y: " << y;
    return 0;
}


#include<bits/stdc++.h>

#include<bits/stdc++.h>
using namespace std;
int main() {
    int x, y;
    cin >> x >> y;
    cout << "Value of x: " << x << " and y: " << y;
    return 0;
}