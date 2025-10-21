#include "MySimpleList.h"

int main()
{
	Book book1 = Book("Mate", "Juan", "123B");
	Book book2 = Book("Fisica", "Tere", "393A");
	MySimpleList lista = MySimpleList();

	lista.insertFront(book1);
	lista.insertFront(book2);
	lista.insertAfter(1, book2);

	cout << lista.sizeList() << endl;
	book1 = lista.getBook(0);
	string autor = book1.getAutor();
	cout << autor << endl << endl;

	for (int idx = 0;idx < lista.sizeList();idx++)
		cout << lista.getBook(idx).getTitulo() << ", ";

	lista.deleteIn(0);
	cout << endl;
	for (int idx = 0;idx < lista.sizeList();idx++)
		cout << lista.getBook(idx).getTitulo() << ", ";

	lista.deleteBack();
	cout << endl;
	for (int idx = 0;idx < lista.sizeList();idx++)
		cout << lista.getBook(idx).getTitulo() << ", ";

	pause();
	return 0;
}
