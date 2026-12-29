/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListaSERKS_=0x08780c34 _ZN22CSPHMediaRecorderProxy10newRequestEi=0x0919103c _ZN22CSPHMediaRecorderProxy8request3Ei=0x091910d8 _ZN22CSPHMediaRecorderProxy8request4Ei=0x0919117c _ZN22CSPHMediaRecorderProxy8request6Ev=0x09191210 _ZN22CSPHMediaRecorderProxy8request7Ev=0x09191238 _ZN22CSPHMediaRecorderProxy8request8Ev=0x09191260 _ZN22CSPHMediaRecorderProxy8request9Ev=0x09191288 _ZN22CSPHMediaRecorderProxy9request10Ev=0x091912b0 _ZN22CSPHMediaRecorderProxy9request11Ev=0x091912d8 _ZN22CSPHMediaRecorderProxy9request14Ev=0x091913a0 _ZN22CSPHMediaRecorderProxy9request15Ev=0x091913c8 _ZN22CSPHMediaRecorderProxy8request1ERK18CPlaylistEntryList=0x0919181c */
#include "CHBRequestProxy.h"

class CPlaylistEntryList {
public:
    CPlaylistEntryList &operator=(const CPlaylistEntryList &other);

private:
    int m_0;
};

struct SSPHMediaRecorderParams3 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSPHMediaRecorderRequest3 : public CHBRequestMessage {
    SSPHMediaRecorderParams3 m_data;
};

struct SSPHMediaRecorderParams4 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSPHMediaRecorderRequest4 : public CHBRequestMessage {
    SSPHMediaRecorderParams4 m_data;
};

struct SSPHMediaRecorderParams1 {
    int m_0[9];
    CPlaylistEntryList m_36;

    void set36(const CPlaylistEntryList &value) { m_36 = value; }
};

struct SSPHMediaRecorderRequest1 : public CHBRequestMessage {
    SSPHMediaRecorderParams1 m_data;
};

class CSPHMediaRecorderProxy : public CHBRequestProxy {
public:
    void request3(int value);
    void request4(int value);
    void request6();
    void request7();
    void request8();
    void request9();
    void request10();
    void request11();
    void request14();
    void request15();
    void request1(const CPlaylistEntryList &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHMediaRecorderProxy::request3(int value)
{
    SSPHMediaRecorderRequest3 *request = static_cast<SSPHMediaRecorderRequest3 *>(newRequest(3));
    request->m_data.set12(value);
    post(request);
}

void CSPHMediaRecorderProxy::request4(int value)
{
    SSPHMediaRecorderRequest4 *request = static_cast<SSPHMediaRecorderRequest4 *>(newRequest(4));
    request->m_data.set12(value);
    post(request);
}

void CSPHMediaRecorderProxy::request6()
{
    post(newRequest(6));
}

void CSPHMediaRecorderProxy::request7()
{
    post(newRequest(7));
}

void CSPHMediaRecorderProxy::request8()
{
    post(newRequest(8));
}

void CSPHMediaRecorderProxy::request9()
{
    post(newRequest(9));
}

void CSPHMediaRecorderProxy::request10()
{
    post(newRequest(10));
}

void CSPHMediaRecorderProxy::request11()
{
    post(newRequest(11));
}

void CSPHMediaRecorderProxy::request14()
{
    post(newRequest(14));
}

void CSPHMediaRecorderProxy::request15()
{
    post(newRequest(15));
}

void CSPHMediaRecorderProxy::request1(const CPlaylistEntryList &value)
{
    SSPHMediaRecorderRequest1 *request = static_cast<SSPHMediaRecorderRequest1 *>(newRequest(1));
    request->m_data.set36(value);
    post(request);
}
