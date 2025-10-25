#include <iostream>
#include <fstream>
#include <typeinfo>
using namespace std;

void createfile()
{
    string a;
    cout << "Введите название файла: " << endl;
    cin >> a;
    ofstream file;
    file.open(a + ".txt", ofstream::trunc);

    if (!file.is_open())
    {
        cout << "Ошибка при создании файла";
    }
    else
    {
        cout << "Выберите какой файл создать: " << endl;
        cout << "1: созадть файл по образцу " << endl;
        cout << "2: самостоятельно создать файл " << endl;
        int var;
        cin >> var;
        if (var == 1)
        {
            int obr[] = { 1, 10, 15, 20, 25 };
            for (int i = 0; i < 5; i++)
                file << obr[i] << endl;
            cout << "Файл записан по образцу" << endl;

        }
        else if (var == 2)
        {

            cout << "Для выхода запишите 0 " << endl;
            int wr;
            while (true)
            {
                cin >> wr;
                if (wr == 0)
                {
                    break;
                }
                file << wr << endl;
            }

        }
        else
        {
            cout << "Нет такого варианта";
        }
    }
    file.close();
}

void outfile()
{
    string a;
    cout << "Введите название файла: " << endl;
    cin >> a;
    ifstream file;
    file.open(a + ".txt");
    if (!file.is_open())
    {
        cout << "Ошибка при открытии файла";
    }
    else
    {
        char readin;
        while (file.get(readin))
        {
            cout << readin;
        }
    }
}

void addfile()
{
    ofstream file;
    string a;
    cout << "Введите название файла" << endl;
    cin >> a;
    file.open(a + ".txt", ofstream::app);
    if (!file.is_open())
    {
        cout << "Ошибка при открытии файла" << endl;
    }
    else
    {
        int i;
        cout << "Введите число которое нужно добавить:" << endl;
        cin >> i;
        file << i << endl;
    }
}






int main()
{
    setlocale(LC_ALL, "ru");
    while (true)
    {
        int menu;
        cout << "Выберите команду"
            << endl << "1: Запись в файл"
            << endl << "2: Вывод на экран"
            << endl << "3: Запись числа в конец файла"
            << endl << "4: Выход из программы" << endl;
        cin >> menu;
        switch (menu)
        {
        case 1:
            createfile();
            break;
        case 2:
            outfile();
            break;
        case 3:
            addfile();
            break;
        case 4:
            return false;
        default:
            cout << "Такой команды нет" << endl;
        }
    }

    return 0;
}
