/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22DDNotificationConsumer=0x0953b650 _ZN33CSGDeviceDataNotificationListenerC2Ev=0x084cf7c8 _ZN22DDNotificationConsumerC1Ev=0x084c4470 */

#pragma interface

class CSGDeviceDataNotificationListener {
public:
    CSGDeviceDataNotificationListener();
    virtual ~CSGDeviceDataNotificationListener();
};

class DDNotificationConsumer : public CSGDeviceDataNotificationListener {
public:
    DDNotificationConsumer();
    virtual ~DDNotificationConsumer();
};

DDNotificationConsumer::DDNotificationConsumer()
{
}
