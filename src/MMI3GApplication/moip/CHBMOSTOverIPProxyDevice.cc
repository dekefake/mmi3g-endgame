/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN17CHBMostOutMessageC1Ev=0x0808cd14 _ZN17CHBMostOutMessageD1Ev=0x0808cdc0 _ZN16CHBThreadAddressC1Eii=0x08072668 _ZN15CHBQueueAddressC1Eti=0x08073d1c _ZN18CMoipFunctionBlockC2EiiPvS0_S0_=0x0808fc4c _ZN24CHBMOSTOverIPProxyDeviceC1EiiPvS0_=0x08df305c _ZTV24CHBMOSTOverIPProxyDevice=0x0985a95c _ZN16CHBContextIdListC1Eii=0x08df3034 */
#include "CHBMOSTOverIPProxyDevice.h"

extern const char s_file[] __asm__("s_0985a9ac");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned char &value) __asm__("FUN_0805e97e");

CHBMOSTOverIPProxyDevice::CHBMOSTOverIPProxyDevice(int fblockId, int instanceId, void *client, void *control)
    : CMoipFunctionBlock(fblockId, instanceId, client, control, 0), m_serializer(0), m_clients(0, 3)
{
}

static inline void setDeviceId(CHBMostOutMessage &message, const unsigned char &high, const unsigned char &low)
{
    message.address[0] = high;
    message.address[1] = low;
}

static inline void setTarget(CHBMostOutMessage &message, const unsigned char &fblockId, const unsigned char &instanceId)
{
    message.fblockId = fblockId;
    message.instanceId = instanceId;
}

void CHBMOSTOverIPProxyDevice::changeInstanceId(unsigned char instanceId)
{
    CMoipFunctionBlock::changeInstanceId(instanceId);
    CHBMostOutMessage message;
    setDeviceId(message, 1, 0);
    setTarget(message, 1, 0);
    message.setFunctionId(0);
    message.setOperation(0);
    CHBOutputStream &output = *reinterpret_cast<CHBOutputStream *>(reinterpret_cast<char *>(&message.data) + 4);
    output << fblockId() << this->instanceId() << instanceId;
    message.setDataLength(message.data.m_size);
    if (!m_serializer)
        hbAssertFailed(186, s_file);
    else
        m_serializer->sendMostMessage(message);
}
