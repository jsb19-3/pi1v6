/**
 * @mainpage
 *
 * Praktikum Informatik 1 MMXXVI <BR>
 * Versuch 5: Dynamische Datenstrukturen
 *
 */

#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include "Student.h"

int main()
{
    std::vector<Student> studentList;
    Student student;

    char choice = ' ';
    /**  std::cout << "Wollen Sie die Liste selbst fuellen? (j)/(n) ";
    std::cin >> choice;
    std::cin.ignore(10, '\n');

    if (choice != 'j')
    {
        student = Student(34567, "Harro Simoneit", "19.06.1971", "Am Markt 1");
        studentList.push_back(student);
        student = Student(74567, "Vera Schmitt", "23.07.1982", "Gartenstr. 23");
        studentList.push_back(student);
        student = Student(12345, "Siggi Baumeister", "23.04.1983", "Ahornstr.55");
        studentList.push_back(student);
        student = Student(64567, "Paula Peters", "9.01.1981", "Weidenweg 12");
        studentList.push_back(student);
        student = Student(23456, "Walter Rodenstock", "15.10.1963", "Wuellnerstr.9");
        studentList.push_back(student);
    }
    */
    do
    {
        std::cout << "\nMenue:" << std::endl
                  << "-----------------------------" << std::endl
                  << "(1): Datenelement hinten hinzufuegen" << std::endl
                  << "(2): Datenelement vorne entfernen" << std::endl
                  << "(3): Datenbank ausgeben" << std::endl
                  << "(4): Datenbank in umgekehrter Reigenfolge ausgeben" << std::endl
                  << "(5): Datenelement loeschen" << std::endl
                  << "(6): Datenelement vorne hinzufuegen" << std::endl
                  << "(7): Daten aus einer Datei einlesen" << std::endl
                  << "(8): Daten in eine Datei sichern" << std::endl
                  << "(0): Beenden" << std::endl;
                  
        std::cin >> choice;
        std::cin.ignore(10, '\n');

        switch (choice)
        {
            // Datenelement hinten hinzufuegen
            case '1':
                {
                    unsigned int studentId = 0;
                    std::string name = "";
                    std::string birthday = "";
                    std::string address = "";

                    std::cout << "Bitte geben Sie die Daten der Studierenden ein.\nName: ";
                    getline(std::cin, name);    // ganze Zeile einlesen inklusive aller Leerzeichen

                    std::cout << "Geburtsdatum: ";
                    getline(std::cin, birthday);

                    std::cout << "Adresse: ";
                    getline(std::cin, address);

                    std::cout << "Matrikelnummer: ";
                    std::cin >> studentId;
                    std::cin.ignore(10, '\n');

                    student = Student(studentId, name, birthday, address);

                    studentList.push_back(student);
                }
                break;

            // Datenelement vorne entfernen
            case '2':
                {
                    if(!studentList.empty())
                    {
                        student = studentList.front();
                        std::cout << "Folgender Eintrag wurde geloescht:" << std::endl;
                        student.print();
                        studentList.erase(studentList.begin());
                    }
                    else
                    {
                        std::cout << "Die Liste ist leer!\n";
                    }
                }
                break;

            // Datenbank vorwaerts ausgeben
            case '3':
                if(!studentList.empty())
                {
                    std::cout << "Inhalt der Liste in fortlaufender Reihenfolge:" << std::endl;
                    for (std::vector<Student>::iterator it = studentList.begin(); it != studentList.end(); ++it)
                    {
                        it->print();
                    }
                }
                else
                {
                    std::cout << "Die Liste ist leer!\n\n";
                }
                break;

            case '0':
                std::cout << "Das Programm wird nun beendet";
                break;

            default :
                std::cout << "Falsche Eingabe, bitte nochmal";
                break;
            //Datenbank in umgekehrter Reigenfolge ausgeben
            case '4':
                if(!studentList.empty())
                {
                    std::cout << "Inhalt der Liste in umgekehrter Reihenfolge:" << std::endl;
                    for (std::vector<Student>::reverse_iterator it = studentList.rbegin(); it != studentList.rend(); ++it)
                    {
                        it->print();
                    }
                }
                else
                {
                    std::cout << "Die Liste ist leer.\n";
                }
                break;
            //Datenelement nach Matrikelnummer loeschen
            case '5':
                {
                    if(studentList.empty())
                    {
                        std::cout<<"Die Liste ist leer!\n";
                        break;
                    }

                    unsigned int matrikelnummer = 0;
                    std::cout << "Bitte geben Sie die Matrikelnummer des Studenten ein: ";
                    std::cin >> matrikelnummer;
                    std::cin.ignore(10, '\n');
                    for (auto it = studentList.begin(); it != studentList.end(); ++it)
                    {
                        if (it->getStudentId() == matrikelnummer)
                        {
                            studentList.erase(it);
                            break;
                        }
                    }
                }
                break;
            //Datenelement vorne hinzufuegen
            case '6':
            {
                unsigned int studentId = 0;
                std::string name = "";
                std::string birthday = "";
                std::string address = "";

                std::cout << "Bitte geben Sie die Daten der Studenten ein. \nName: ";
                getline(std::cin, name);

                std::cout << "Geburtsdatum: ";
                getline(std::cin, birthday);

                std::cout << "Adresse: ";
                getline(std::cin, address);

                std::cout << "Matrikelnummer: ";
                std::cin >> studentId;
                std::cin.ignore(10, '\n');

                student = Student(studentId, name, birthday, address);
                studentList.insert(studentList.begin(), student);
            }
            break;
            //Datenelement aus einer Datei einlesen
            case '7':
            {
                std::string filename;
                std::cout << "Geben sie den Datennamen ein: ";
                std::getline(std::cin, filename);

                std::ifstream inputFile(filename);
                if(!inputFile)
                {
                    std::cout<<"Fehler beim Oeffnen der Datei.\n";
                    break;
                }

                studentList.clear();

                unsigned int studentId = 0;
                std::string name, birthday, address;
                while(inputFile>>studentId)
                {
                    inputFile.ignore(1, '\n');
                    std::getline(inputFile, name);
                    std::getline(inputFile, birthday);
                    std::getline(inputFile, address);
                    studentList.push_back(Student(studentId, name, birthday, address));
                }
                break;
            }
            //Daten in eine Datei sichern
            case '8':
            {
                if(studentList.empty())
                {
                    std::cout<<"Die Liste ist leer!\n";
                    break;
                }

                std::string filename;
                std::cout << "Geben sie den Datennamen ein: ";
                std::getline(std::cin, filename);

                std::ofstream outputFile(filename);
                if(!outputFile)
                {
                    std::cout<<"Fehler beim Oeffnen der Datei.\n";
                    break;
                }

                for(auto it = studentList.begin(); it != studentList.end(); ++it)
                {
                    outputFile << it->getStudentId()<< std::endl;
                    outputFile << it->getName() << std::endl;
                    outputFile << it->getBirthday() << std::endl;
                    outputFile << it->getAddress() << std::endl;
                }
                break;
            }

        }
    }
    while (choice != '0');

    return 0;
}
