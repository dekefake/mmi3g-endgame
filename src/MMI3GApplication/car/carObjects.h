#ifndef CAROBJECTS_H
#define CAROBJECTS_H

#pragma interface
#include "../object/CHBLogDevBase.h"
#include "../object/CHBWorkerThread.h"
#include "../object/CIODevice.h"

class CSystemStarterWorker : public CHBWorkerThread {
public:
    CSystemStarterWorker();
    virtual ~CSystemStarterWorker();

    CIODevice m_ioDevice;
};

class CCarBAPFunction405 {
public:
    CCarBAPFunction405();
    ~CCarBAPFunction405();

    int m_0[532];
};

class CCarBAPFunction406 {
public:
    CCarBAPFunction406();
    ~CCarBAPFunction406();

    int m_0[460];
};

class CCarBAPFunction409 {
public:
    CCarBAPFunction409();
    ~CCarBAPFunction409();

    int m_0[280];
};

class CCarBAPFunction40a {
public:
    CCarBAPFunction40a();
    ~CCarBAPFunction40a();

    int m_0[268];
};

class CCarBAPFunction40d {
public:
    CCarBAPFunction40d();
    ~CCarBAPFunction40d();

    int m_0[172];
};

class CCarBAPFunction40e {
public:
    CCarBAPFunction40e();
    ~CCarBAPFunction40e();

    int m_0[154];
};

class CCarBAPFunction411 {
public:
    CCarBAPFunction411();
    ~CCarBAPFunction411();

    int m_0[334];
};

class CCarBAPFunction412 {
public:
    CCarBAPFunction412();
    ~CCarBAPFunction412();

    int m_0[148];
};

class CCarBAPFunction415 {
public:
    CCarBAPFunction415();
    ~CCarBAPFunction415();

    int m_0[120];
};

class CCarBAPFunction416 {
public:
    CCarBAPFunction416();
    ~CCarBAPFunction416();

    int m_0[120];
};

class CCarBAPFunction417 {
public:
    CCarBAPFunction417();
    ~CCarBAPFunction417();

    int m_0[208];
};

class CCarBAPFunction418 {
public:
    CCarBAPFunction418();
    ~CCarBAPFunction418();

    int m_0[202];
};

class CCarBAPFunction419 {
public:
    CCarBAPFunction419();
    ~CCarBAPFunction419();

    int m_0[172];
};

class CCarBAPFunction41a {
public:
    CCarBAPFunction41a();
    ~CCarBAPFunction41a();

    int m_0[160];
};

class CCarBAPFunction41b {
public:
    CCarBAPFunction41b();
    ~CCarBAPFunction41b();

    int m_0[256];
};

class CCarBAPFunction41c {
public:
    CCarBAPFunction41c();
    ~CCarBAPFunction41c();

    int m_0[172];
};

class CCarBAPFunction41d {
public:
    CCarBAPFunction41d();
    ~CCarBAPFunction41d();

    int m_0[184];
};

class CCarBAPFunction41e {
public:
    CCarBAPFunction41e();
    ~CCarBAPFunction41e();

    int m_0[166];
};

class CCarBAPFunction443 {
public:
    CCarBAPFunction443();
    ~CCarBAPFunction443();

    int m_0[184];
};

class CCarBAPFunction444 {
public:
    CCarBAPFunction444();
    ~CCarBAPFunction444();

    int m_0[166];
};

class CCarBAPFunction41f {
public:
    CCarBAPFunction41f();
    ~CCarBAPFunction41f();

    int m_0[178];
};

class CCarBAPFunction420 {
public:
    CCarBAPFunction420();
    ~CCarBAPFunction420();

    int m_0[166];
};

class CCarBAPFunction421 {
public:
    CCarBAPFunction421();
    ~CCarBAPFunction421();

    int m_0[232];
};

class CCarBAPFunction422 {
public:
    CCarBAPFunction422();
    ~CCarBAPFunction422();

    int m_0[202];
};

class CCarBAPFunction425 {
public:
    CCarBAPFunction425();
    ~CCarBAPFunction425();

    int m_0[178];
};

class CCarBAPFunction426 {
public:
    CCarBAPFunction426();
    ~CCarBAPFunction426();

    int m_0[166];
};

class CCarBAPFunction427 {
public:
    CCarBAPFunction427();
    ~CCarBAPFunction427();

    int m_0[120];
};

class CCarBAPFunction428 {
public:
    CCarBAPFunction428();
    ~CCarBAPFunction428();

    int m_0[250];
};

class CCarBAPFunction429 {
public:
    CCarBAPFunction429();
    ~CCarBAPFunction429();

    int m_0[172];
};

class CCarBAPFunction42a {
public:
    CCarBAPFunction42a();
    ~CCarBAPFunction42a();

    int m_0[322];
};

class CCarBAPFunction42b {
public:
    CCarBAPFunction42b();
    ~CCarBAPFunction42b();

    int m_0[304];
};

class CCarBAPFunction42c {
public:
    CCarBAPFunction42c();
    ~CCarBAPFunction42c();

    int m_0[196];
};

class CCarBAPFunction42d {
public:
    CCarBAPFunction42d();
    ~CCarBAPFunction42d();

    int m_0[130];
};

class CCarBAPFunction42e {
public:
    CCarBAPFunction42e();
    ~CCarBAPFunction42e();

    int m_0[120];
};

class CCarBAPFunction42f {
public:
    CCarBAPFunction42f();
    ~CCarBAPFunction42f();

    int m_0[196];
};

class CCarBAPFunction430 {
public:
    CCarBAPFunction430();
    ~CCarBAPFunction430();

    int m_0[184];
};

class CCarBAPFunction433 {
public:
    CCarBAPFunction433();
    ~CCarBAPFunction433();

    int m_0[386];
};

class CCarBAPFunction434 {
public:
    CCarBAPFunction434();
    ~CCarBAPFunction434();

    int m_0[212];
};

class CCarBAPFunction435 {
public:
    CCarBAPFunction435();
    ~CCarBAPFunction435();

    int m_0[196];
};

class CCarBAPFunction436 {
public:
    CCarBAPFunction436();
    ~CCarBAPFunction436();

    int m_0[160];
};

class CCarBAPFunction437 {
public:
    CCarBAPFunction437();
    ~CCarBAPFunction437();

    int m_0[178];
};

class CCarBAPFunction438 {
public:
    CCarBAPFunction438();
    ~CCarBAPFunction438();

    int m_0[160];
};

class CCarBAPFunction439 {
public:
    CCarBAPFunction439();
    ~CCarBAPFunction439();

    int m_0[160];
};

class CCarBAPFunction43a {
public:
    CCarBAPFunction43a();
    ~CCarBAPFunction43a();

    int m_0[148];
};

class CCarBAPFunction43b {
public:
    CCarBAPFunction43b();
    ~CCarBAPFunction43b();

    int m_0[118];
};

class CCarBAPFunction440 {
public:
    CCarBAPFunction440();
    ~CCarBAPFunction440();

    int m_0[247];
};

class CCarBAPFunction442 {
public:
    CCarBAPFunction442();
    ~CCarBAPFunction442();

    int m_0[178];
};

class CCarBAPFunction445 {
public:
    CCarBAPFunction445();
    ~CCarBAPFunction445();

    int m_0[148];
};

class CCarBAPFunction446 {
public:
    CCarBAPFunction446();
    ~CCarBAPFunction446();

    int m_0;
};

class CHBLogDevCarBAP : public CHBLogDevBase {
public:
    CHBLogDevCarBAP();
    virtual ~CHBLogDevCarBAP();

    CCarBAPFunction405 m_carBAPFunction405;
    CCarBAPFunction406 m_carBAPFunction406;
    CCarBAPFunction409 m_carBAPFunction409;
    CCarBAPFunction40a m_carBAPFunction40a;
    CCarBAPFunction40d m_carBAPFunction40d;
    CCarBAPFunction40e m_carBAPFunction40e;
    CCarBAPFunction411 m_carBAPFunction411;
    CCarBAPFunction412 m_carBAPFunction412;
    CCarBAPFunction415 m_carBAPFunction415;
    CCarBAPFunction416 m_carBAPFunction416;
    CCarBAPFunction417 m_carBAPFunction417;
    CCarBAPFunction418 m_carBAPFunction418;
    CCarBAPFunction419 m_carBAPFunction419;
    CCarBAPFunction41a m_carBAPFunction41a;
    CCarBAPFunction41b m_carBAPFunction41b;
    CCarBAPFunction41c m_carBAPFunction41c;
    CCarBAPFunction41d m_carBAPFunction41d;
    CCarBAPFunction41e m_carBAPFunction41e;
    CCarBAPFunction443 m_carBAPFunction443;
    CCarBAPFunction444 m_carBAPFunction444;
    CCarBAPFunction41f m_carBAPFunction41f;
    CCarBAPFunction420 m_carBAPFunction420;
    CCarBAPFunction421 m_carBAPFunction421;
    CCarBAPFunction422 m_carBAPFunction422;
    CCarBAPFunction425 m_carBAPFunction425;
    CCarBAPFunction426 m_carBAPFunction426;
    CCarBAPFunction427 m_carBAPFunction427;
    CCarBAPFunction428 m_carBAPFunction428;
    CCarBAPFunction429 m_carBAPFunction429;
    CCarBAPFunction42a m_carBAPFunction42a;
    CCarBAPFunction42b m_carBAPFunction42b;
    CCarBAPFunction42c m_carBAPFunction42c;
    CCarBAPFunction42d m_carBAPFunction42d;
    CCarBAPFunction42e m_carBAPFunction42e;
    CCarBAPFunction42f m_carBAPFunction42f;
    CCarBAPFunction430 m_carBAPFunction430;
    CCarBAPFunction433 m_carBAPFunction433;
    CCarBAPFunction434 m_carBAPFunction434;
    CCarBAPFunction435 m_carBAPFunction435;
    CCarBAPFunction436 m_carBAPFunction436;
    CCarBAPFunction437 m_carBAPFunction437;
    CCarBAPFunction438 m_carBAPFunction438;
    CCarBAPFunction439 m_carBAPFunction439;
    CCarBAPFunction43a m_carBAPFunction43a;
    CCarBAPFunction43b m_carBAPFunction43b;
    CCarBAPFunction440 m_carBAPFunction440;
    CCarBAPFunction442 m_carBAPFunction442;
    CCarBAPFunction445 m_carBAPFunction445;
    CCarBAPFunction446 m_carBAPFunction446;
};

#endif
