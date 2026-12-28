#ifndef NET_DIRECTORY_PACKET_CLASS_H
#define NET_DIRECTORY_PACKET_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"

struct INvDirectory : INvRefCount {
    virtual ~INvDirectory();
    virtual void ReqA() = 0;
    virtual void ReqB() = 0;
    virtual void ReqC() = 0;
    virtual void ReqD() = 0;
    virtual void UstrVcall7() = 0;
    virtual void ReqE() = 0;
    virtual void UstrVcall9() = 0;
    virtual void ReqF() = 0;
    virtual void UstrVcall11() = 0;
    virtual void Lookup() = 0;
    virtual void ReqInfo() = 0;
    virtual void Virtual15() = 0;
    virtual void ReqMtime() = 0;
    virtual void ReqG() = 0;
    virtual void ReqH() = 0;
    virtual void ReqExpand() = 0;
    virtual void ReqJ() = 0;
    virtual void Virtual21() = 0;
    virtual void ReqShares() = 0;
    virtual void Virtual23() = 0;
    virtual void Virtual24() = 0;
};

struct INvNetDirectoryPacket {
    virtual void Virtual0() = 0;
    virtual void Virtual1() = 0;
    virtual void Virtual2() = 0;
    virtual ~INvNetDirectoryPacket();
};

#endif
