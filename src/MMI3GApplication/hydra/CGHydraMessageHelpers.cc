/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CGHydraProxyObjectC1EPKcRK10CHBChannel=0x08c89af8 _ZN23CGHydraResponseEventObjC1ER16CHBMessageStream=0x08c8b154 */
#include "CGGdbRouteController.h"
#include "CGHydraInterfaceProxy.h"

class CHBChannel;

struct CGHydraLayerListBox {
    int m_size;
    int m_capacity;
    CGLayerInfo *m_items;

    int equals(const CGHydraLayerListBox &other) const __asm__("FUN_08c87d54");
};

int hbListEqual(const CGLayerInfo *a, const CGLayerInfo *b, int n) __asm__("FUN_08c87d2c");

struct CGHydraProxyObject {
    CGHydraProxyObject(const char *name, const CHBChannel &channel) __asm__("FUN_08c89af8");
    char m_0[920];
};

struct CGHydraResponseEventObj {
    CGHydraResponseEventObj(CHBMessageStream &stream) __asm__("FUN_08c8b154");
    char m_0[808];
};

struct CGHydraMessageBase {
    CHBMessageStream &writeBase(CHBMessageStream &stream, int arg) __asm__("FUN_0806e9b8");
    CHBMessageStream &readBase(CHBMessageStream &stream) __asm__("FUN_0806e984");
    CHBMessageStream &writeRequestBase(CHBMessageStream &stream, int arg) __asm__("FUN_0806fd0c");
    CHBMessageStream &readRequestBase(CHBMessageStream &stream) __asm__("FUN_0806fcd8");
    CHBMessageStream &writeResponse(CHBMessageStream &stream, int arg) __asm__("FUN_08c8ad60");
    CHBMessageStream &readResponse(CHBMessageStream &stream) __asm__("FUN_08c8b060");
    CHBMessageStream &writeRequest(CHBMessageStream &stream, int arg) __asm__("FUN_08c8b800");
    CHBMessageStream &readRequest(CHBMessageStream &stream) __asm__("FUN_08c8ba0c");

    char m_0[56];
    char m_data[1];
};

CHBMessageStream &operator<<(CHBMessageStream &stream, const CGHydraMessageData &data) __asm__("FUN_08c8ac20");
CHBMessageStream &operator>>(CHBMessageStream &stream, CGHydraMessageData &data) __asm__("FUN_08c8af20");
CHBMessageStream &operator<<(CHBMessageStream &stream, const CGHydraRequestData &data) __asm__("FUN_08c8b708");
CHBMessageStream &operator>>(CHBMessageStream &stream, CGHydraRequestData &data) __asm__("FUN_08c8b914");

struct CGSimState {
    int isActive() __asm__("FUN_08c9024e");
};

struct CGRouteSimController {
    char m_0[28];
    CGSimState *m_simulation;

    bool isSimulationActive() __asm__("FUN_08c9089c");
};

CGHydraProxyObject *createHydraProxy(const char *name, const CHBChannel &channel) __asm__("FUN_08c89bec");
CGHydraResponseEventObj *createHydraResponseEvent(CHBMessageStream &stream) __asm__("FUN_08c8b184");

int CGHydraLayerListBox::equals(const CGHydraLayerListBox &other) const
{
    if (m_size != other.m_size)
        return 0;
    if (m_size == 0)
        return 1;
    return hbListEqual(m_items, other.m_items, m_size);
}

CGHydraProxyObject *createHydraProxy(const char *name, const CHBChannel &channel)
{
    return new CGHydraProxyObject(name, channel);
}

CHBMessageStream &CGHydraMessageBase::writeResponse(CHBMessageStream &stream, int arg)
{
    writeBase(stream, arg);
    stream << *reinterpret_cast<const CGHydraMessageData *>(m_data);
    return stream;
}

CHBMessageStream &CGHydraMessageBase::readResponse(CHBMessageStream &stream)
{
    readBase(stream);
    stream >> *reinterpret_cast<CGHydraMessageData *>(m_data);
    return stream;
}

CGHydraResponseEventObj *createHydraResponseEvent(CHBMessageStream &stream)
{
    return new CGHydraResponseEventObj(stream);
}

CHBMessageStream &CGHydraMessageBase::writeRequest(CHBMessageStream &stream, int arg)
{
    writeRequestBase(stream, arg);
    stream << *reinterpret_cast<const CGHydraRequestData *>(m_data);
    return stream;
}

CHBMessageStream &CGHydraMessageBase::readRequest(CHBMessageStream &stream)
{
    readRequestBase(stream);
    stream >> *reinterpret_cast<CGHydraRequestData *>(m_data);
    return stream;
}

bool CGRouteSimController::isSimulationActive()
{
    return m_simulation && m_simulation->isActive();
}
