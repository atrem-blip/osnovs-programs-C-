double sum(double, double);
double subtract(double, double);
// TUDO:  определитель функцию умножения и деления
int main()
{
    double (*operation)(double, double);

    double num1;
    double num2;
    char op;

    // Принимаем ввод с клавиатуры - 2 числа и операция
    std::cout << "Введите первое число: ";
    std::cin >> num1;

    std::cout << "Введите операцию (+, -, *, /): ";
    std::cin >> op;

    std::cout << "Введите второе число: ";
    std::cin >> num2;

    // В зависимости от введенной операции - op - присваиваем указателю operation одну из функций
    switch (op)
    {
    case '+':
        operation = sum;
        break;
    case '-':
        operation = subtract;
        break;
    case '*':
        operation = multiply;
        break;
    case '/':
        operation = divide;
        break;
    default:
        std::cout << "Неизвестная операция!" << std::endl;
        return 1;
    }
    // (напр operation = subtrakt;) => operation(num1, num2)
    std::cout << "Результат: " << operation(num1, num2) << std::endl;
}
// TUDO:  интилизировать функцию умножения и деления
double sum(double x, double y)
{
    return x + y
}
double substrakt(double x, double y)
{
    return x - y
}
