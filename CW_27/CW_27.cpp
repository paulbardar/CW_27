

#include "Lesson.h"
#include "PaidLesson.h"


int main()
{
    Lesson a;
    a.showInfo();

    Lesson b("C++", "Inharitance", "Create base class");
    b.showInfo();

    PaidLesson c;
    c.showInfo();

    PaidLesson d("HTML", "FlexBox", "Create gallery", 200);
    d.showInfo();



    return 0;
}


