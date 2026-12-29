#ifndef CHBSTUBCLIENT_H
#define CHBSTUBCLIENT_H

struct CHBStubClient {
    int m_0[2];
    int m_8;
};

struct CHBStubClientList {
    CHBStubClient &at(int index) __asm__("FUN_08060c80");
    int m_0;
};

#endif
