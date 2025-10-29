#include <iostream>
using namespace std;

void task_1_check();

void task_2_adda();
int decision(int natural);

void task_3_converter();
void inch();
void centimetre();
void menu_task_3();

void task_4_calculator();
double arithmetic(double a, char simbol, double b);
bool logic(double a, char simbol, double b);

void menu();
void enter_menu();

int main()
{
    setlocale(LC_ALL, "ru");

    enter_menu();

    return 0;
}

void task_1_check()
{
    char enter;

    do {
        cout << "Сейчас мы проверим число на чётность!" << endl;

        int number, res;
        cout << "Введите число для проверки: ";
        cin >> number;

        res = number % 2;
        if (res == 0)
            cout << "Число " << number << " является чётным!" << endl;
        else
            cout << "Число " << number << " является нечётным!" << endl;


        cin.ignore();
        cout << "Нажмите Enter для продолжения или \"0\" для выхода : ";
        enter = cin.get();

    } while (enter != '0');
}



void task_2_adda()
{
    cout << "Ваша задача ввести число меньше числа 100! " << endl;
    int natural;
    char enter;

    do {
        cout << "Введите натуральное число: ";
        cin >> natural;

        if (natural >= 100)
            cout << "!!! Введёное число больше или равно 100 !!!!\n" <<
            "Error.....\n" <<
            "Попробуйте ещё раз..." << endl;

        else if (natural < 100 && natural > 0)
            decision(natural);

        else if (natural <= 0)
            cout << "Число должно быть натуральным (больше 0)!" << endl;

        cout << "Нажмите Enter для продолжения или \"0\" для выхода : ";
        cin.ignore();
        enter = cin.get();

    } while (enter != '0');
}

int decision(int natural)
{
    int d, e;
    if (natural >= 10)
    {
        cout << "Кол-во цифр: 2" << endl;
        d = natural / 10;
        e = natural % 10;
        natural = d + e;
        cout << "Сумма цифр этого числа будет равна: " << natural << endl;
    }
    else if (natural < 10 && natural > 0)
    {
        cout << "Кол-во цифр: 1" << endl;
        cout << "Тут даже смысла считать нет...Но вот: " << natural << endl;
    }
    return natural;
}



void task_3_converter()
{
    char enter;

    do {
        menu_task_3();
        cin >> enter;

        switch (enter)
        {
        case '1': inch(); break;
        case '2': centimetre(); break;
        case '0': cout << "Заходите ещё!" << endl; break;
        default: cout << "Такого варианта не существует!!!" << endl;
        }

    } while (enter != '0');
}

void inch()
{
    char enter;
    do
    {
        float inch_numb;
        float result;
        cout << "Введите число в дюймах: ";
        cin >> inch_numb;

        result = inch_numb * 2.54;
        cout << result << " см." << endl;

        cout << "Нажмите Enter для продолжения или \"0\" для выхода : ";
        cin.ignore();
        enter = cin.get();

    } while (enter != '0');
}

void centimetre()
{
    char enter;

    do
    {
        float cm_numb;
        float result;
        cout << "Введите число в сантиметрах: ";
        cin >> cm_numb;

        result = cm_numb / 2.54;
        cout << result << " дюйм(а)." << endl;

        cout << "Нажмите Enter для продолжения или \"0\" для выхода : ";
        cin.ignore();
        enter = cin.get();

    } while (enter != '0');
}

void menu_task_3()
{
    cout << "\n" << "___ Выберете, что вы хотите сделать ___" << endl;
    cout << "___ 1. Перевод дюймов в сантиметры ___" << endl;
    cout << "___ 2. Перевод сантиметров в дюймы ___" << endl;
    cout << "___ 0. Выход в главное меню ___" << endl;
    cout << "\n" << "Выберете задание: ";
}



void task_4_calculator()
{
    char enter;
    do
    {
        double a = 0;
        char simbol;
        double b = 0;

        cout << "Введите первое число: ";
        cin >> a;
        cout << "Введите алгоритмический символ( +, -, *, /, >, <): ";
        cin >> simbol;
        cout << "Введите второе число: ";
        cin >> b;

        if (simbol == '+' || simbol == '-' || simbol == '*' || simbol == '/')
        {
            double res = arithmetic(a, simbol, b);
            cout << "Результат: " << res << endl;
        }
        else if (simbol == '>' || simbol == '<')
        {
            bool res = logic(a, simbol, b);
            cout << "Результат: " << boolalpha << res << endl;
        }
        else
        {
            cout << "Неизвестная операция!" << endl;
        }
        cout << "Нажмите Enter для продолжения или \"0\" для выхода : ";
        cin.ignore();
        enter = cin.get();

    } while (enter != '0');
}

double arithmetic(double a, char simbol, double b)
{
    switch (simbol)
    {
    case '+': return a + b; break;
    case '-': return a - b; break;
    case '*': return a * b; break;
    case '/':
        if (b != 0) return a / b;
        else
        {
            cout << "Ошибка вычисления!" << endl;
            return 0;
        } break;
    default: break;
    }
    return 0;
}

bool logic(double a, char simbol, double b)
{
    switch (simbol)
    {
    case '>': return a > b; break;
    case '<': return a < b; break;
    default: return 0; break;
    }
    return true;
}



void menu()
{
    cout << "\n" << "___ Добро пожаловать в меню!" << endl;
    cout << "___ 1. Проверка числа на чётность" << endl;
    cout << "___ 2. Кол-во цифр и их сумма" << endl;
    cout << "___ 3. Перевод дюймов в сантиметры и наоборот" << endl;
    cout << "___ 4. Калькулятор" << endl;
    cout << "___ 0. Выход из консольного приложения" << endl;
    cout << "\n" << "Выберете задание: ";
}

void enter_menu()
{
    char enter;

    do {
        menu();
        cin >> enter;

        switch (enter)
        {
        case '1': task_1_check(); break;
        case '2': task_2_adda(); break;
        case '3': task_3_converter(); break;
        case '4': task_4_calculator(); break;
        case '0': cout << "Всего доброго, Милорд!" << endl; break;
        default: cout << "Простите, Милорд, но вы выбрали неверный вариант!!!!" << endl; break;
        }

    } while (enter != '0');
}