#pragma once
#include "comun.h"

class Book
{
private:
	string titulo;
	string autor;
	string isbn;

public:
	Book(string titulo, string autor, string isbn)
		:titulo(titulo), autor(autor), isbn(isbn) {
	}

	string getTitulo() { return titulo; }
	void setTitulo(string titulo) { this->titulo = titulo; }
	string getAutor() { return autor; }
	void setAutor(string autor) { this->autor = autor; }
	string getIsbn() { return isbn; }
	void setIsbn(string isbn) { this->isbn = isbn; }

	~Book() {}
};

