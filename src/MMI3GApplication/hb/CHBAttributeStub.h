#ifndef CHBATTRIBUTESTUB_H
#define CHBATTRIBUTESTUB_H

#pragma interface

class CHBAttributeStub {
public:
    enum { Attribute = (int)0xc0000000 };
    enum { Unknown, Invalid, Valid };

    virtual ~CHBAttributeStub();

private:
    char m_4[104];
};

#endif
