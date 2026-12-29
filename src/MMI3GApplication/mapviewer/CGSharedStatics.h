#ifndef CGSHAREDSTATICS_H
#define CGSHAREDSTATICS_H

template <class T>
class CGNullPoint {
public:
    CGNullPoint() : m_first(0), m_second(0) {}

    static const CGNullPoint null;

    T m_first;
    T m_second;
};

template <class T>
class CScreenPoint {
public:
    CScreenPoint() : m_x(0), m_y(0) {}
    ~CScreenPoint() {}

    static const CScreenPoint null;

    T m_x;
    T m_y;
};

template <class T>
class CScreenRect {
public:
    CScreenRect();
    ~CScreenRect() {}

    static const CScreenRect null;

    T m_0;
    T m_4;
    T m_8;
    T m_12;
};

template <class T>
class CGGlobeTexture {
public:
    CGGlobeTexture();
    ~CGGlobeTexture() {}

    static const CGGlobeTexture null;

private:
    T m_data[8];
};

template <class T>
const CGNullPoint<T> CGNullPoint<T>::null;

template <class T>
const CScreenPoint<T> CScreenPoint<T>::null;

template <class T>
const CScreenRect<T> CScreenRect<T>::null;

template <class T>
const CGGlobeTexture<T> CGGlobeTexture<T>::null;

#endif
