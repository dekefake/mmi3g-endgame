#ifndef CSMSPDUMESSAGE_H
#define CSMSPDUMESSAGE_H

#pragma interface

class CSmsPduMessage {
public:
    CSmsPduMessage();
    virtual ~CSmsPduMessage();

    int m_4[2];
};

#endif
