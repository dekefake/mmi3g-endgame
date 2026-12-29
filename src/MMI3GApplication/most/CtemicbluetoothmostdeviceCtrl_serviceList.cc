/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CtemicbluetoothmostdeviceCtrl.h"

extern const char profileNotFound[] __asm__("s_0971f94c");
extern const char serviceMapped[] __asm__("s_0971f9bc");
extern const char serviceNotFound[] __asm__("s_0971fa34");
extern const char uuidFormat[] __asm__("s_0971fa88");
extern const char serviceConverted[] __asm__("s_0971fa90");
extern const char convertedFound[] __asm__("s_0971fb64");
extern const char convertedNotFound[] __asm__("s_0971faf4");
extern const char notConverted[] __asm__("s_0971fbe4");
void *hbMemset(void *p, int value, unsigned size) __asm__("FUN_0804b7cc");
int hbStrcmp(const char *a, const char *b) __asm__("FUN_0804bcd4");
int hbStrlen(const char *s) __asm__("FUN_0804cc08");
int hbSscanf(const char *s, const char *fmt, ...) __asm__("FUN_0804b4d8");

struct CBluetoothServiceName {
    const char *m_name;
    const char *m_service;
    const char *m_profile;
    const char *m_group;
    unsigned char m_uuid[4];
};

extern const CBluetoothServiceName serviceNames[] __asm__("d_09722cac");

void CtemicbluetoothmostdeviceCtrl::createServiceListStream(CMostPayload &payload, const CBluetoothProfileEntry *profiles, unsigned profileCount, const char *const *services, unsigned serviceCount)
{
    CHBTrace trace(&bluetoothTrace);
    payload.clear();
    if (!services)
        return;
    unsigned char version[2] = { 0, 0 };
    unsigned written = 0;
    unsigned j;
    for (unsigned i = 0; i < serviceCount && written < payload.capacity() / 4; i++) {
        for (j = 0; j < 22; j++) {
            if (serviceNames[j].m_profile && hbStrcmp(services[i], serviceNames[j].m_profile) == 0) {
                payload.append(serviceNames[j].m_uuid, 2);
                unsigned k;
                for (k = 0; k < profileCount; k++) {
                    if (profiles && hbStrcmp(serviceNames[j].m_group, profiles[k].m_name) == 0) {
                        version[0] = profiles[k].m_version >> 8;
                        version[1] = profiles[k].m_version;
                        break;
                    }
                }
                if (k == profileCount) {
                    trace.warning(profileNotFound, serviceNames[j].m_group, services[i]);
                    hbMemset(version, 0, sizeof(version));
                }
                payload.append(version, sizeof(version));
                written++;
                trace.info(serviceMapped, services[i], serviceNames[j].m_uuid[0], serviceNames[j].m_uuid[1], version[0], version[1]);
                break;
            }
        }
        if (j == 22) {
            trace.warning(serviceNotFound, services[i]);
            unsigned char uuid[16];
            int value;
            int length = hbStrlen(services[i]);
            hbMemset(uuid, 0, sizeof(uuid));
            bool converted = false;
            if (length == 6 && hbSscanf(services[i], uuidFormat, &value) == 1) {
                uuid[0] = (unsigned short)value >> 8;
                uuid[1] = value;
                trace.info(serviceConverted, services[i], uuid[0], uuid[1]);
                converted = true;
            }
            if (converted) {
                payload.append(uuid, 2);
                unsigned k;
                for (k = 0; k < profileCount; k++) {
                    if (profiles && hbStrcmp(services[i], profiles[k].m_name) == 0) {
                        version[0] = profiles[k].m_version >> 8;
                        version[1] = profiles[k].m_version;
                        trace.info(convertedFound, services[i], version[0], version[1]);
                        break;
                    }
                }
                if (k == profileCount) {
                    trace.warning(convertedNotFound, services[i]);
                    hbMemset(version, 0, sizeof(version));
                }
                payload.append(version, sizeof(version));
                written++;
            } else {
                trace.warning(notConverted, services[i]);
            }
        }
    }
}
