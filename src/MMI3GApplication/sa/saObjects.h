#ifndef SAOBJECTS_H
#define SAOBJECTS_H

#pragma interface

class CHBServiceRequestEventBase {
public:
    CHBServiceRequestEventBase();
    virtual ~CHBServiceRequestEventBase();

    int m_4[9];
};

class CHBServiceRequestEvent : public CHBServiceRequestEventBase {
public:
    CHBServiceRequestEvent();
    virtual ~CHBServiceRequestEvent();
};

#endif
