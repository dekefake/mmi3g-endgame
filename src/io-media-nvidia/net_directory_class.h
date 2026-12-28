#ifndef NET_DIRECTORY_CLASS_H
#define NET_DIRECTORY_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "net_directory_packet_class.h"
#include "cd_dvd_handle_qnx_class.h"

struct CNvNetDirectory : virtual INvDirectory, INvRefCountImpl {
    virtual void MediaAddref() __asm__("FUN_08244a40");
    virtual void WmadecRelease() __asm__("FUN_08244a80");
    virtual ~CNvNetDirectory();
    virtual void ReqA() __asm__("FUN_082330c0");
    virtual void ReqB() __asm__("FUN_08233ac0");
    virtual void ReqC() __asm__("FUN_082344c0");
    virtual void ReqD() __asm__("FUN_08234ec0");
    virtual void UstrVcall7() __asm__("FUN_08235880");
    virtual void ReqE() __asm__("FUN_08235b80");
    virtual void UstrVcall9() __asm__("FUN_08236540");
    virtual void ReqF() __asm__("FUN_08236840");
    virtual void UstrVcall11() __asm__("FUN_08237200");
    virtual void Lookup() __asm__("FUN_08238aa0");
    virtual void ReqInfo() __asm__("FUN_08239080");
    virtual void Virtual15() __asm__("FUN_0823ab00");
    virtual void ReqMtime() __asm__("FUN_0823b4c0");
    virtual void ReqG() __asm__("FUN_0823d040");
    virtual void ReqH() __asm__("FUN_0823daa0");
    virtual void ReqExpand() __asm__("FUN_0823e500");
    virtual void ReqJ() __asm__("FUN_0823faa0");
    virtual void Virtual21() __asm__("FUN_08241be0");
    virtual void ReqShares() __asm__("FUN_08243e40");
    virtual void Virtual23() __asm__("FUN_08240660");
    virtual void Virtual24() __asm__("FUN_082414e0");
    int data[9];
};

#endif
