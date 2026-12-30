#ifndef CASWDLLOGLIST_H
#define CASWDLLOGLIST_H

template <class T> class CSWLogPtr {
public:
    CSWLogPtr(T *object);
    ~CSWLogPtr();
    T *operator->() const;
    T &operator*() const;

private:
    T *m_object;
};

#ifndef CHBLIST_H
template <class T> struct CHBList {
    T &operator[](int index);
    void append(const T &object);
    void clear();
    void squeeze();

    int m_count;
    int m_capacity;
    T *m_data;
    int m_16;
};
#endif

template <class T> class CSWLogList {
public:
    CSWLogList(int size, int grow);
    ~CSWLogList();
    int count() const;
    const CSWLogPtr<T> &at(int index) const;
    CSWLogPtr<T> &operator[](int index);
    void append(const CSWLogPtr<T> &object);
    void removeAll();
    void shrink();

private:
    void *m_vtable;
    CHBList<CSWLogPtr<T> > m_list;
};

#endif
