/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSDTPDevController.h"

void requestDataChannel(CSNCSDTPProxy *proxy, int isOpen) __asm__("FUN_08e4bc3c");
struct SDataChannelRequest {
    int m_0[2];
    char m_isOpen;
};

void requestFilterRate(CSNCSDTPProxy *proxy, unsigned short service, unsigned short type,
    unsigned short rate) __asm__("FUN_08e4bca8");
struct SFilterRateRequest {
    int m_0[2];
    unsigned short m_service;
    unsigned short m_type;
    unsigned short m_rate;
};

void CSDTPDevController::requestDataChannel(const void *request)
{
    ::requestDataChannel(m_proxy, ((const SDataChannelRequest *)request)->m_isOpen != 0);
}

void CSDTPDevController::requestSetFilterRate(const void *request)
{
    const SFilterRateRequest *rate = (const SFilterRateRequest *)request;
    requestFilterRate(m_proxy, rate->m_service, rate->m_type, rate->m_rate);
}
