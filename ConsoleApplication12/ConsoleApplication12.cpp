#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#define S(a,b) (a*b)
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    // площадь прямоугольника

    int a,b;

    cout << "Введите длину прямоугольника: ";
    cin>>a;

    cout << "Введите ширину прямоугольника: ";
    cin>>b;

    int s=S(a,b);

    cout << "Площадь прямоугольника: " << s << endl;


    // заполнение файла случайными числами

    srand(time(0));

    ofstream f("numbers.txt");

    for(int i = 0; i < 1000; i++){
        int x = rand() % 100 + 1;
        f << x << endl;
    }

    f.close();

    cout << "Файл заполнен!" << endl;


    //вывод четных чисел из файла

    ifstream f2("numbers.txt");
    int num;
    cout <<"Четные числа из файла:"<<endl;

    while (f2>>num){
        if (num % 2 == 0){
            cout << num << " ";
        }
    }
    f2.close();

    // запись данных авторизации в файл

    string login,password;

    cout << endl << "Создать аккаунт" << endl;

    cout << "Введите логин: ";
    cin>>login;

    cout<<"Введите пароль: ";
    cin>>password;

    ofstream f3("users.txt");

    f3<<login << endl;
    f3<<password << endl;

    f3.close();

    cout << "Данные успешно сохранены" << endl;


    // авторизация

    string login2,password2;
    string login3,password3;

    cout << endl << "Авторизация" << endl;
    cout << "Введите логин: ";
    cin >> login2;

    cout << "Введите пароль: ";
    cin>>password2;

    ifstream f4("users.txt");

    f4>>login3;
    f4>>password3;
    f4.close();

    if(login2==login3&&password2==password3){
        cout << "Авторизация успешна" << endl;
    }else{
        cout << "Неверный логин или пароль" << endl;
    }











}
