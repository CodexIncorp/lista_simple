#pragma once
#include "Book.h"

class SimpleList
{
public:
	virtual void insertFront(const Book&) = 0;
	virtual void insertBack(const Book&) = 0;
	virtual void insertAfter(int, const Book&) = 0;
	virtual bool isEmpty() const = 0;
	virtual void deleteFront() = 0;
	virtual void deleteBack() = 0;
	virtual void deleteIn(int) = 0;
	virtual Book& getBook(int) const = 0;
	virtual ~SimpleList() {}
};

