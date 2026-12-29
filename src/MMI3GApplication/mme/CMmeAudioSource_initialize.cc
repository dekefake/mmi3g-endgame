/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CMmeAudioSource.h"
#include "CHBLogFuncBase.h"
#include "CSGAudioManagementClientBase.h"

void addMediaListener(CLogicalDevice *device, CHBMediaBrokerClient *listener) __asm__("FUN_08c6f1bc");
void connectDevice(CLogicalDevice *device) __asm__("FUN_08c6e434");
void addAudioListener(CAudioRegistry *registry, unsigned id,
    CAudioManagementClient *listener) __asm__("FUN_0839085c");
void removeMediaListener(CLogicalDevice *device, CHBMediaBrokerClient *listener) __asm__("FUN_08c6f160");
void detachAudioListener(CAudioRegistry *registry, CAudioManagementClient *listener) __asm__("FUN_08390884");

void CMmeAudioSource::initialize()
{
    CMmeAudioSource *self = this;
    addMediaListener(m_device, self);
    connectDevice(m_device);
    CAudioManagementClient *client = self;
    addAudioListener(m_registry, 0xc0000005, client);
}

void CMmeAudioSource::deinitialize()
{
    CMmeAudioSource *self = this;
    removeMediaListener(m_device, self);
    CAudioManagementClient *client = self;
    detachAudioListener(m_registry, client);
}
