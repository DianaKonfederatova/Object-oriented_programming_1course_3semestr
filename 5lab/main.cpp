#include <iostream>
#include "Course.h"
#include "Professor.h"
#include "Student.h"

int main() {
    Professor prof("Кулибяков");
    Course c("ООП", &prof);

    c.addTopic("Классы и объекты");
    c.addTopic("Конструкторы");
    c.addTopic("Правило трех");

    std::cout << "Курс: " << c.getName() << "\n";
    std::cout << "Темы (" << c.getTopics().size() << "):\n";
    for (const auto& t : c.getTopics()) {
        std::cout << "- " << t << "\n";
    }
    std::cout << "Профессор: " << c.getProfessor()->getName() << "\n";
    
    Student s("Лев");
    s.enroll(&c);
    s.enroll(&c);   

    std::cout << "\nСтудент: " << s.getName() << "\n";
    std::cout << "Курсы (" << s.getCourses().size() << "):\n";
    for (Course* course : s.getCourses()) {
        std::cout << "- " << course->getName() << "\n";
    }
    return 0;
}