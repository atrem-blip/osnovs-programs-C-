#include <iostream
using namespace std;

int main(){
int x;
int delta;
cim >> x >> delta;

int* p = nullptr;      //указатель обьявлен и сразу безопасно обнулён
p = &x;                // связываем р с живой переменной х;
*p += delta            //  изменяем x  через разыменование p;
p = nullptr;           // отсоединяем p-x сохраняет новое значение

cout << x << ' ' << (p == nullptr) << '/n';
return 0;
}
