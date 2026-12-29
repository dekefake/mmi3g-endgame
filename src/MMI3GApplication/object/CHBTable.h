#ifndef CHBTABLE_H
#define CHBTABLE_H

template <class T> class CHBTable {
public:
    int indexOf(const T &value) const;
    T &operator[](int i);
    int append(const T &value);
    void insertDefault();
};

template <class T> void CHBTable<T>::insertDefault()
{
    T value;
    int pos = indexOf(value);
    if (pos >= 0)
        (*this)[pos] = value;
    else
        append(value);
}

#endif
