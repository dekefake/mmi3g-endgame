#ifndef LWTENTRYDETAILS_H
#define LWTENTRYDETAILS_H

#pragma interface
#include "../object/CLwtEntryDetail.h"

class CLwtListItemValue : public CLwtEntryDetail {
public:
    CLwtListItemValue();
    virtual ~CLwtListItemValue();
};

class CLwtIdentifierDetail : public CLwtEntryDetail {
public:
    CLwtIdentifierDetail();
    virtual ~CLwtIdentifierDetail();
};

class CLwtNameDetail : public CLwtEntryDetail {
public:
    CLwtNameDetail();
    virtual ~CLwtNameDetail();
};

class CLwtAddressDetail : public CLwtEntryDetail {
public:
    CLwtAddressDetail();
    virtual ~CLwtAddressDetail();
};

class CLwtFlagDetail : public CLwtEntryDetail {
public:
    CLwtFlagDetail();
    virtual ~CLwtFlagDetail();
};

class CLwtPairDetail : public CLwtEntryDetail {
public:
    CLwtPairDetail();
    virtual ~CLwtPairDetail();
};

class CLwtTypeDetail : public CLwtEntryDetail {
public:
    CLwtTypeDetail();
    virtual ~CLwtTypeDetail();
};

class CLwtPositionDetail : public CLwtEntryDetail {
public:
    CLwtPositionDetail();
    virtual ~CLwtPositionDetail();
};

class CLwtWaysDetail : public CLwtEntryDetail {
public:
    CLwtWaysDetail();
    virtual ~CLwtWaysDetail();
};

class CLwtMarkDetail : public CLwtEntryDetail {
public:
    CLwtMarkDetail();
    virtual ~CLwtMarkDetail();
};

class CLwtAreaDetail : public CLwtEntryDetail {
public:
    CLwtAreaDetail();
    virtual ~CLwtAreaDetail();
};

#endif
