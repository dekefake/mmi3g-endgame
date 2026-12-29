#ifndef LWTJOBS_H
#define LWTJOBS_H

#pragma interface

class CLwtJobBase {
public:
    CLwtJobBase();
    virtual ~CLwtJobBase();

    int m_4[3];
};

class CLwtGetDetails : public CLwtJobBase {
public:
    CLwtGetDetails();
    virtual ~CLwtGetDetails();
};

class CLwtGetPoiDetails : public CLwtJobBase {
public:
    CLwtGetPoiDetails();
    virtual ~CLwtGetPoiDetails();
};

class CLwtZIPCityList : public CLwtJobBase {
public:
    CLwtZIPCityList();
    virtual ~CLwtZIPCityList();
};

class CLwtLocDescTransform : public CLwtJobBase {
public:
    CLwtLocDescTransform();
    virtual ~CLwtLocDescTransform();
};

class CLwtCountryDetails : public CLwtJobBase {
public:
    CLwtCountryDetails();
    virtual ~CLwtCountryDetails();
};

class CLwtHNRRange : public CLwtJobBase {
public:
    CLwtHNRRange();
    virtual ~CLwtHNRRange();
};

class CLwtSpellChars : public CLwtJobBase {
public:
    CLwtSpellChars();
    virtual ~CLwtSpellChars();
};

class CLwtListRequest : public CLwtJobBase {
public:
    CLwtListRequest();
    virtual ~CLwtListRequest();
};

#endif
