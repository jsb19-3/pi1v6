//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1 MMXXVI
//////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include "Student.h"

/**
 * @brief Konstruktor, der ein neues Student-Objekt mit allen Werten erstellt
 *
 * @param studentId Matrikelnummer
 * @param name Name
 * @param birthday Geburtstag
 * @param address Adresse
 */
Student::Student(unsigned int studentId, std::string name, std::string birthday, std::string address) :
    studentId(studentId), name(name), birthday(birthday), address(address)
{
}

/**
 * @brief Standardkonstruktor, der ein leeres Student-Objekt erstellt
 */
Student::Student() : studentId(0), name(""), birthday(""), address("")
{
}

/**
 * @brief Gibt die Matrikelnummer der Studierenden zurueck
 *
 * @return Matrikelnummer
 */
unsigned int Student::getStudentId() const
{
    return studentId;
}

/**
 * @brief Gibt den Namen der Studierenden zurueck
 *
 * @return Name
 */
std::string Student::getName() const
{
    return name;
}

/**
 * @brief Gibt den Geburtstag der Studierenden zurueck
 *
 * @return Geburtstag
 */
std::string Student::getBirthday() const
{
    return birthday;
}

/**
 * @brief Gibt die Adresse der Studierenden zurueck
 *
 * @return Adresse
 */
std::string Student::getAddress() const
{
    return address;
}

/**
 * @brief Gibt alle Daten der Studierenden in einer Zeile aus
 */
void Student::print() const
{
    std::cout << name << ", MatNr. " << studentId << ", geb. am "
              << birthday << ", wohnhaft in " << address
              << std::endl;
}
