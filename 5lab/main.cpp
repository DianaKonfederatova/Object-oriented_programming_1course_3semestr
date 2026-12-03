#include <iostream>
#include "Course.h"
#include "Professor.h"
#include "Student.h"

int main() {
    Professor kulibyakov("Кулибяков");
    Professor baranessova("Баранессова");

    Course oop("ООП", &kulibyakov);
    Course math("Математика", &baranessova);
    Course physics("Физика", &baranessova);

    oop.addTopic("Классы и объекты");
    oop.addTopic("Конструкторы");
    oop.addTopic("Правило трех");

    math.addTopic("Пределы");
    math.addTopic("Производные");

    physics.addTopic("Механика");
    physics.addTopic("Термодинамика");
    physics.addTopic("Электромагнетизм");

    Student lev("Лев");
    Student anna("Анюта");
    Student timur("Тимур");

    lev.enroll(&oop);
    lev.enroll(&math);

    anna.enroll(&physics);

    timur.enroll(&oop);
    timur.enroll(&physics);

    lev.enroll(&oop); 

    std::cout << "Студенты:\n";
    Student* students[] = {&lev, &anna, &timur};
    for (Student* s : students) {
        std::cout << s->getName() << ":\n";
        for (Course* course : s->getCourses()) {
            std::cout << "- " << course->getName() << "\n";
        }
        std::cout << "\n";
    }

    std::cout << "Курсы:\n";
    Course* courses[] = {&oop, &math, &physics};
    for (Course* c : courses) {
        std::cout << c->getName()
                  << " (проф. " << c->getProfessor()->getName() << ")\n";
        std::cout << "Темы (" << c->getTopics().size() << "):\n";
        for (const auto& t : c->getTopics()) {
            std::cout << "- " << t << "\n";
        }
        std::cout << "\n";
    }

    return 0;
}