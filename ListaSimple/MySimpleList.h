#pragma once
#include "SimpleList.h"

class MySimpleList :public SimpleList
{
private:
	class Node {
	public:
		Book book;
		Node* next;
		Node(Book book)
			:book(book), next(nullptr) {
		}
		~Node() {}
	};
	Node* front = nullptr;
	int _length = 0;

public:
	void insertFront(const Book& book) override {
		Node* node = new Node(book);
		node->next = front;
		front = node;
		_length++;
	}

	void insertBack(const Book& book) override {
		Node* node = new Node(book);

		if (front == nullptr)
			front = node;
		else {
			Node* last_node = front;
			while (last_node->next != nullptr) //En busca del último nodo de la lista que apunta a NULL.
				last_node = last_node->next;
			last_node->next = node;
		}
		_length++;
	}

	void insertAfter(int idx, const Book& book) override {
		Node* node = new Node(book);

		if (front == nullptr)
			front = node;
		else {
			Node* last_node = front;
			int position = 0;
			while (position < idx && last_node->next != nullptr) {//Buscando el último nodo en la posición idx.
				last_node = last_node->next;
				position++;
			}
			node->next = last_node->next;
			last_node->next = node;
		}
		_length++;
	}

	Book& getBook(int idx) const override {
		if (front == nullptr)throw runtime_error("Lista vacia.");
		else {
			Node* last_node = front;
			int position = 0;
			while (position < idx && last_node->next != nullptr) {
				last_node = last_node->next;
				position++;
			}
			if (position != idx)throw out_of_range("Indice fuera de rango");
			else return last_node->book;
		}
	}

	bool isEmpty() const override { return front == nullptr; }

	void deleteFront() override {
		if (front != nullptr) {
			Node* first_node = front;
			front = front->next;
			delete first_node;
			_length--;
		}
	}

	void deleteBack() override {
		if (front != nullptr) {
			if (front->next == nullptr) {
				delete front;
				_length--;
			}
			else {
				Node* prev_node = nullptr;
				Node* last_node = front;
				while (last_node->next != nullptr) {
					prev_node = last_node;
					last_node = last_node->next;
				}
				if (prev_node != nullptr)prev_node->next = nullptr;
				delete last_node;
				_length--;
			}
		}
	}

	void deleteIn(int idx) override {
		if (front != nullptr) {
			if (!idx) {
				Node* first_node = front;
				front = front->next;
				delete first_node;
				_length--;
			}
			else if (idx < _length) {
				Node* last_node = front;
				int position = 0;
				while (position < (idx - 1)) {
					last_node = last_node->next;
					position++;
				}
				Node* temp_node = last_node->next;
				last_node->next = temp_node->next;
				delete temp_node;
				_length--;
			}
		}
	}

	int sizeList() const { return _length; }

	~MySimpleList() {
		while (!isEmpty())deleteFront();
	}
};

