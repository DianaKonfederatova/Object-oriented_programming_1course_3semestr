#include <iostream>
#include "Course.h"
#include "Professor.h"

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
    return 0;
}