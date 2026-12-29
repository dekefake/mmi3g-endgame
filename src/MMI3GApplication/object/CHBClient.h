#ifndef CHBCLIENT_H
#define CHBCLIENT_H

#pragma interface

class CHBClient {
public:
    CHBClient();
    virtual ~CHBClient();
    void disconnect() __asm__("FUN_080933dc");

    int m_4[24];
};

#endif
