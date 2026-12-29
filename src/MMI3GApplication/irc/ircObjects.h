#ifndef IRCOBJECTS_H
#define IRCOBJECTS_H

#pragma interface
#include "../object/CHBLogDevBase.h"

class CGIrcStatusMessageBase {
public:
    CGIrcStatusMessageBase();
    virtual ~CGIrcStatusMessageBase();
};

class CGIrcStatusMessage : public CGIrcStatusMessageBase {
public:
    CGIrcStatusMessage();
    virtual ~CGIrcStatusMessage();
};

class CRemoteProperty200 {
public:
    CRemoteProperty200();
    ~CRemoteProperty200();

    int m_0[124];
};

class CRemoteProperty201 {
public:
    CRemoteProperty201();
    ~CRemoteProperty201();

    int m_0[108];
};

class CRemoteProperty202 {
public:
    CRemoteProperty202();
    ~CRemoteProperty202();

    int m_0[108];
};

class CRemoteProperty400 {
public:
    CRemoteProperty400();
    ~CRemoteProperty400();

    int m_0[114];
};

class CRemoteProperty401 {
public:
    CRemoteProperty401();
    ~CRemoteProperty401();

    int m_0[140];
};

class CRemoteProperty423 {
public:
    CRemoteProperty423();
    ~CRemoteProperty423();

    int m_0[123];
};

class CRemoteProperty460 {
public:
    CRemoteProperty460();
    ~CRemoteProperty460();

    int m_0[112];
};

class CRemoteProperty461 {
public:
    CRemoteProperty461();
    ~CRemoteProperty461();

    int m_0[124];
};

class CRemoteProperty462 {
public:
    CRemoteProperty462();
    ~CRemoteProperty462();

    int m_0[138];
};

class CRemoteProperty463 {
public:
    CRemoteProperty463();
    ~CRemoteProperty463();

    int m_0[112];
};

class CRemoteProperty464 {
public:
    CRemoteProperty464();
    ~CRemoteProperty464();

    int m_0[108];
};

class CRemoteProperty465 {
public:
    CRemoteProperty465();
    ~CRemoteProperty465();

    int m_0[112];
};

class CRemoteProperty466 {
public:
    CRemoteProperty466();
    ~CRemoteProperty466();

    int m_0[118];
};

class CRemoteProperty4E0 {
public:
    CRemoteProperty4E0();
    ~CRemoteProperty4E0();

    int m_0[129];
};

class CRemoteStringPairProperty {
public:
    CRemoteStringPairProperty();
    ~CRemoteStringPairProperty();

    int m_0[131];
};

class CRemotePropertyCFF {
public:
    CRemotePropertyCFF();
    ~CRemotePropertyCFF();

    int m_0[124];
};

class CRemotePropertyE00 {
public:
    CRemotePropertyE00();
    ~CRemotePropertyE00();

    int m_0[124];
};

class CRemotePropertyF20 {
public:
    CRemotePropertyF20();
    ~CRemotePropertyF20();

    int m_0[112];
};

class CRemotePropertyF21 {
public:
    CRemotePropertyF21();
    ~CRemotePropertyF21();

    int m_0[112];
};

class CRemotePropertyF22 {
public:
    CRemotePropertyF22();
    ~CRemotePropertyF22();

    int m_0[112];
};

class CRemotePropertyF23 {
public:
    CRemotePropertyF23();
    ~CRemotePropertyF23();

    int m_0[112];
};

class CRemotePropertyF24 {
public:
    CRemotePropertyF24();
    ~CRemotePropertyF24();

    int m_0[112];
};

class CRemotePropertyF25 {
public:
    CRemotePropertyF25();
    ~CRemotePropertyF25();

    int m_0[112];
};

class CRemotePropertyF26 {
public:
    CRemotePropertyF26();
    ~CRemotePropertyF26();

    int m_0[112];
};

class CRemotePropertyF27 {
public:
    CRemotePropertyF27();
    ~CRemotePropertyF27();

    int m_0[112];
};

class CRemotePropertyF28 {
public:
    CRemotePropertyF28();
    ~CRemotePropertyF28();

    int m_0[112];
};

class CRemotePropertyF29 {
public:
    CRemotePropertyF29();
    ~CRemotePropertyF29();

    int m_0[112];
};

class CRemotePropertyF30 {
public:
    CRemotePropertyF30();
    ~CRemotePropertyF30();

    int m_0[112];
};

class CRemotePropertyF31 {
public:
    CRemotePropertyF31();
    ~CRemotePropertyF31();

    int m_0[123];
};

class CRemotePropertyF32 {
public:
    CRemotePropertyF32();
    ~CRemotePropertyF32();

    int m_0[123];
};

class CRemotePropertyF33 {
public:
    CRemotePropertyF33();
    ~CRemotePropertyF33();

    int m_0[124];
};

class CRemotePropertyF34 {
public:
    CRemotePropertyF34();
    ~CRemotePropertyF34();

    int m_0[124];
};

class CRemotePropertyF50 {
public:
    CRemotePropertyF50();
    ~CRemotePropertyF50();

    int m_0;
};

class CRemoteControlDevice : public CHBLogDevBase {
public:
    CRemoteControlDevice();
    virtual ~CRemoteControlDevice();

    CRemoteProperty200 m_remoteProperty200;
    CRemoteProperty201 m_remoteProperty201;
    CRemoteProperty202 m_remoteProperty202;
    CRemoteProperty400 m_remoteProperty400;
    CRemoteProperty401 m_remoteProperty401;
    CRemoteProperty423 m_remoteProperty423;
    CRemoteProperty460 m_remoteProperty460;
    CRemoteProperty461 m_remoteProperty461;
    CRemoteProperty462 m_remoteProperty462;
    CRemoteProperty463 m_remoteProperty463;
    CRemoteProperty464 m_remoteProperty464;
    CRemoteProperty465 m_remoteProperty465;
    CRemoteProperty466 m_remoteProperty466;
    CRemoteProperty4E0 m_remoteProperty4E0;
    CRemoteStringPairProperty m_remoteStringPairProperty;
    CRemotePropertyCFF m_remotePropertyCFF;
    CRemotePropertyE00 m_remotePropertyE00;
    CRemotePropertyF20 m_remotePropertyF20;
    CRemotePropertyF21 m_remotePropertyF21;
    CRemotePropertyF22 m_remotePropertyF22;
    CRemotePropertyF23 m_remotePropertyF23;
    CRemotePropertyF24 m_remotePropertyF24;
    CRemotePropertyF25 m_remotePropertyF25;
    CRemotePropertyF26 m_remotePropertyF26;
    CRemotePropertyF27 m_remotePropertyF27;
    CRemotePropertyF28 m_remotePropertyF28;
    CRemotePropertyF29 m_remotePropertyF29;
    CRemotePropertyF30 m_remotePropertyF30;
    CRemotePropertyF31 m_remotePropertyF31;
    CRemotePropertyF32 m_remotePropertyF32;
    CRemotePropertyF33 m_remotePropertyF33;
    CRemotePropertyF34 m_remotePropertyF34;
    CRemotePropertyF50 m_remotePropertyF50;
};

#endif
