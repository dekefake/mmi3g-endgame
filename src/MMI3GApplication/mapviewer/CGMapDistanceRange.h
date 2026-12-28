#ifndef CGMAPDISTANCERANGE_H
#define CGMAPDISTANCERANGE_H

#pragma interface

#include "CHBString.h"

struct CGMapDistanceRange {
    enum { Unlimited = 0x7fffffff };

    void set(int limit, int rounding, int divisor, int hasTenths, int unit)
    {
        m_limit = limit;
        m_rounding = rounding;
        m_divisor = divisor;
        m_hasTenths = hasTenths;
        m_unit = unit;
    }

    int m_limit;
    int m_rounding;
    int m_divisor;
    int m_hasTenths;
    int m_unit;
};

struct CGMapDistanceUnit {
    CGMapDistanceUnit(int unit, const CHBString &text) : m_unit(unit), m_text(text) {}

    int m_unit;
    CHBString m_text;
};

#endif
