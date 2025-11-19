//problem9

// #include <iostream>
// using namespace std;
// int main(){
//     int a=1;int b=9;int c=17;
//     int *ptr[3]={&a,&b,&c};
//     for (int i=0;i<3;i++){
//         cout<<*ptr[i]<<" ";
//     }
// }

//problem10
// #include <iostream>
// using namespace std;

// int main() {
//     int a[5] = {8, 3, 26, 5, 14};
//     int *i, *j, *minp;
//     for (i = a; i < a + 5; i++) {
//         minp = i;
//         for (j = i + 1; j < a + 5; j++) {
//             if (*j < *minp) {
//                 minp = j;
//             }
//         }
//         int temp = *i;
//         *i = *minp;
//         *minp = temp;
//     }
//     for (i = a; i < a + 5; i++) {
//         cout << *i << " ";
//     }
//     return 0;
// }


//problem11
// #include <iostream>
// using namespace std;
// int main() {
//     const char* suit[4] = { "Hearts", "Diamonds", "Clubs", "Spades" };
//     for (int i = 0; i < 4; i++) {
//         cout << suit[i] << " ";
//     }

//     return 0;
// }
//problem12
// #include <iostream>
// using namespace std;
// int main() {
//     const char* days[3] = {"Mon", "Tue", "Wed"};
//     for (int i = 0; i < 3; i++) {
//         cout << days[i][1] << " ";
//     }
//     return 0;
// }

//problem13
// #include <iostream>
// #include <cstdlib>
// #include <ctime>
// using namespace std;

// int main() {
//     const string suits[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
//     const string faces[13] = {"Ace", "Two", "Three", "Four", "Five", "Six","Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
//     int deck[4][13] = {0};
//     srand(time(0));
//     for (int i=0;i<3; ) {
//         int suit=rand() % 4;
//         int face=rand() % 13;
//         if (deck[suit][face] == 0) {
//             deck[suit][face] = 1;
//             cout << faces[face] << " of " << suits[suit] << endl;
//             i++;
//         }
//     }
//     return 0;
// }
//problem14
// #include <iostream>
// #include <cstdlib>
// #include <ctime>
// using namespace std;
// int main() {
//     const char* suits[] = {"Hearts", "Diamonds", "Clubs", "Spades"};
//     const char* faces[] = {"Ace", "Two", "Three", "Four", "Five", "Six","Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
//     int deck[4][13] = {0};
//     srand(time(0));
//     for (int card = 1; card <= 52; card++) {
//         int row, col;
//         do {
//             row = rand() % 4;
//             col = rand() % 13;
//         } while (deck[row][col] != 0);
//         deck[row][col] = card;
//     }
//     for (int card = 1; card <= 52; card++) {
//         for (int row = 0; row < 4; row++) {
//             for (int col = 0; col < 13; col++) {
//                 if (deck[row][col] == card) {
//                     cout << faces[col] << " of " << suits[row] << endl;
//                 }
//             }
//         }
//     }
//     return 0;
// }
//problem15
// #include <iostream>
// using namespace std;
// void greet() {
//     cout << "Hello from greet()" << endl;
// }
// void bye() {
//     cout << "Goodbye from bye()" << endl;
// }
// int main() {
//     void (*pointer)();
//     pointer = greet;
//     pointer();
//     pointer = bye;
//     pointer();
//     return 0;
// }
//problem16
// #include <iostream>
// using namespace std;
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// int main() {
//     int (*fptr)(int, int);
//     int x = 5, y = 3;
//     fptr = add;
//     cout << "Add: " << fptr(x, y) << endl;
//     fptr = multiply;
//     cout << "Multiply: " << fptr(x, y) << endl;
//     return 0;
// }
//problem17
// #include <iostream>
// using namespace std;
// int add(int a, int b) {
//     return a + b;}
// int multiply(int a, int b) {
//     return a * b;}
// void calculate(int (*pointer)(int, int), int x, int y) {
//     cout << "Result: " << pointer(x, y) << endl;
// }
// int main() {
//     calculate(add, 10, 8);
//     calculate(multiply, 4, 5);
//     return 0;
// }
//problem18
// #include <iostream>
// using namespace std;
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// int main() {
//     int (*pointer[])(int, int) = {add, multiply};
//     int choice, x = 5, y = 3;
//     cout << "Select operation: 0 for Add, 1 for Multiply: ";
//     cin >> choice;
//     if (choice >= 0 && choice < 2) {
//         cout << "Output: " << pointer[choice](x, y) << endl;
//     }
//     return 0;
// }