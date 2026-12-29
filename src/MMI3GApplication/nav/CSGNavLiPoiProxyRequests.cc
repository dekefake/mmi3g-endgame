/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct NavLiPoiValueA {
    NavLiPoiValueA &operator=(const NavLiPoiValueA &other) __asm__("FUN_0834498c");
    char m_0[16];
};

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct NavLiPoiValueB {
    NavLiPoiValueB &operator=(const NavLiPoiValueB &other) __asm__("FUN_0807d6b4");
    char m_0[16];
};

struct NavLiPoiValueC {
    NavLiPoiValueC &operator=(const NavLiPoiValueC &other) __asm__("FUN_0833e998");
    char m_0[16];
};

struct NavLiPoiValueD {
    NavLiPoiValueD &operator=(const NavLiPoiValueD &other) __asm__("FUN_0833f170");
    char m_0[16];
};

struct NavLiPoiValueE {
    NavLiPoiValueE &operator=(const NavLiPoiValueE &other) __asm__("FUN_0816ffc8");
    char m_0[16];
};

struct CSGNavLiPoiRequestData {
    char m_0[240];
    NavLiPoiValueD m_240;
    char m_256[120];
    NavLiPoiValueE m_376;
    char m_392[136];
    NavLiPoiValueA m_528;
    char m_544[16];
    CHBString m_560;
    NavLiPoiValueC m_564;
    char m_580[80];
    NavLiPoiValueB m_660;
    char m_676[8];
    CHBString m_684;
    char m_688[164];
    NavLiPoiValueB m_852;
    char m_868[124];
    NavLiPoiValueC m_992;
};

struct CSGNavLiPoiRequest : public CHBRequestMessage {
    CSGNavLiPoiRequestData &data() { return m_data; }

    CSGNavLiPoiRequestData m_data;
};

class CSGNavLiPoiProxy : public CHBRequestProxy {
public:
    int requestETC_CreateMemoryPoint(const void *owner, const NavLiPoiValueA &value) __asm__("FUN_08175b9c");
    int requestETC_SendACLineCommand(const void *owner, const CHBString &value) __asm__("FUN_08175c04");
    int request21(const void *owner, const NavLiPoiValueB &value) __asm__("FUN_08175e30");
    int requestLI_AddCharacter(const void *owner, const CHBString &value) __asm__("FUN_08175e98");
    int requestPOI_AddCharacter(const void *owner, const CHBString &value) __asm__("FUN_0817637c");
    int requestPOI_EnterByLD(const void *owner, const NavLiPoiValueA &value) __asm__("FUN_0817642c");
    int request47(const void *owner, const NavLiPoiValueB &value) __asm__("FUN_0817695c");
    int requestRI_SetRouteOptions(const void *owner, const NavLiPoiValueC &value) __asm__("FUN_08176ea4");
    int requestRIC_AddRoute(const void *owner, const NavLiPoiValueD &value) __asm__("FUN_08176ff0");
    int requestRIC_AlterRouteOptions(const void *owner, const NavLiPoiValueC &value) __asm__("FUN_08177058");
    int requestRIC_CalculateRoute(const void *owner, const NavLiPoiValueD &value) __asm__("FUN_08177108");
    int requestDM_RecentRoutes_ReplaceAll(const void *owner, const NavLiPoiValueE &value) __asm__("FUN_08177d38");
    int requestPOI_EnterByPhonenumber(const void *owner, const NavLiPoiValueA &value) __asm__("FUN_08176640");

private:
    CSGNavLiPoiRequest *createMessage(int kind) __asm__("FUN_081755c0");
};

int CSGNavLiPoiProxy::requestETC_CreateMemoryPoint(const void *owner, const NavLiPoiValueA &value)
{
    attach(0x8000000a, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(64);
    message->data().m_528 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::requestETC_SendACLineCommand(const void *owner, const CHBString &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(23);
    message->data().m_560 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::request21(const void *owner, const NavLiPoiValueB &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(21);
    message->data().m_660 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::requestLI_AddCharacter(const void *owner, const CHBString &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(9);
    message->data().m_684 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::requestPOI_AddCharacter(const void *owner, const CHBString &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(37);
    message->data().m_684 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::requestPOI_EnterByLD(const void *owner, const NavLiPoiValueA &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(62);
    message->data().m_528 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::request47(const void *owner, const NavLiPoiValueB &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(47);
    message->data().m_852 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::requestRI_SetRouteOptions(const void *owner, const NavLiPoiValueC &value)
{
    attach(0x80000009, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(56);
    message->data().m_992 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::requestRIC_AddRoute(const void *owner, const NavLiPoiValueD &value)
{
    attach(0x8000000b, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(74);
    message->data().m_240 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::requestRIC_AlterRouteOptions(const void *owner, const NavLiPoiValueC &value)
{
    attach(0x8000000b, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(75);
    message->data().m_564 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::requestRIC_CalculateRoute(const void *owner, const NavLiPoiValueD &value)
{
    attach(0x8000000b, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(76);
    message->data().m_240 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::requestDM_RecentRoutes_ReplaceAll(const void *owner, const NavLiPoiValueE &value)
{
    attach(0x80000004, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(82);
    message->data().m_376 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGNavLiPoiProxy::requestPOI_EnterByPhonenumber(const void *owner, const NavLiPoiValueA &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSGNavLiPoiRequest *message = createMessage(40);
    message->data().m_528 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
