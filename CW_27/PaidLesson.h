#pragma once
#include "Lesson.h"


class PaidLesson:public Lesson  // #theme #info -home
{
	float price;

public:
	PaidLesson();
	PaidLesson(string theme, string info, string home, float price);
	~PaidLesson();

	// + set + get
	void setPrice(float price);
	float getPrice(float price)const;

	// +showInfo()
	void showInfo()const; // overwrite showInfo()
};

