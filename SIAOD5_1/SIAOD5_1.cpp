#include <iostream>
#include <fstream>
using namespace std;

void createfile(string a)
{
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
                file << obr[i]<<endl;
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

void outfile(string v)
{
    ifstream file;
    file.open(v + ".txt");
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




int main()
{
    setlocale(LC_ALL, "ru");
    while(true)
    {
        int menu;
        cout << "Выберите команду"
            << endl << "1: Запись в файл"
            << endl << "2: Вывод на экран"
            << endl << "3: Выход из программы" << endl;
        cin >> menu;
        switch (menu)
        {
            case 1:
                createfile("fhf");
                break;
            case 2:
                outfile("fhf");
                break;
            case 3:
                return false;

            default:
                cout << "Такой команды нет" << endl;
        }
    }
    
    return 0;
}
