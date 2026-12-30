#ifndef CHBEVENTRECEIVER_H
#define CHBEVENTRECEIVER_H

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
    static void leave(const char *interface, CHBEventReceiver *receiver) __asm__("FUN_0807181c");

private:
    int m_4[3];
};

#endif
