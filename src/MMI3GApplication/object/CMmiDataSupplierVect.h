#ifndef CMMIDATASUPPLIERVECT_H
#define CMMIDATASUPPLIERVECT_H

#pragma interface
#include "CVectorLookup.h"

class CMmiDataSupplierVect {
public:
    CMmiDataSupplierVect();
    virtual ~CMmiDataSupplierVect();

    int m_4[42];
    CVectorLookup m_vectorLookup;
};

#endif
