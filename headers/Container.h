#ifndef CONTAINER_H
#define CONTAINER_H

namespace LibrarySystem
{

template <class T>
class Container
{
private:
    T* data;
    int size;
    int capacity;

public:
    Container(int cap = 100)
    {
        capacity = cap;
        size = 0;
        data = new T[capacity];
    }

    ~Container()
    {
        delete[] data;
    }

    void add(T item)
    {
        data[size++] = item;
    }

    void display()
{
    for(int i=0;i<size;i++)
        data[i].display();
}
};

}

#endif