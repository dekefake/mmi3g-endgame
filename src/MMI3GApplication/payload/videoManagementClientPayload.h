#ifndef VIDEOMANAGEMENTCLIENTPAYLOAD_H
#define VIDEOMANAGEMENTCLIENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "ETVHI01Value10.h"
#include "EVideoValue1.h"
#include "SMapviewerData1.h"
#include "STVHI01Data4.h"
#include "STmcData1.h"

class CSGVideoManagementAdminRequest {
public:
    int write(CHBOutputStream &stream) const __asm__("FUN_0847b444");

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementAdminRequest &value);

class SVideoManagementClientData1 {
public:
    int write(CHBOutputStream &stream) const __asm__("FUN_0847b5d0");

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SVideoManagementClientData1 &value);

struct CSGVideoManagementClientRequest {
    bool m_0;
    bool m_1;
    ETVHI01Value10 m_4;
    STmcData1 m_8;
    EVideoValue1 m_12;
    SMapviewerData1 m_16;
    SMapviewerData1 m_18;
    SMapviewerData1 m_20;
    SMapviewerData1 m_22;
    bool m_24;
    bool m_25;
    bool m_26;
    unsigned m_28;
    STVHI01Data4 m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementClientRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGVideoManagementClientRequest &value);

#endif
