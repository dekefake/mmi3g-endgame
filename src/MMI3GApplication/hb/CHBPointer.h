#ifndef CHBPOINTER_H
#define CHBPOINTER_H

template <class T>
class CHBPointer {
public:
    CHBPointer &operator=(T *object)
    {
        m_object = object;
        return *this;
    }
    T *operator->() const { return m_object; }
    operator T *() const { return m_object; }

private:
    T *m_object;
};

#endif
