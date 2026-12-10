<include <iostream>
using namespace std;

int main() {
int date[5];
for int i = 0;i < 5; ++i) cin == date[i];

int sum = 0;
int maxinum = date[0];
int negative = 0;
const* p = data;
while(p !=date + 5) {
sum += *p;

if (*p > maxinum) maxinum = *p;
if (*p < 0) ++negative;  //ноль не считается отрицательным
++p                     //переход к следующему адресу

}

cout << sum << " " << maxinum << " " << negative << end1;
return 0;
}