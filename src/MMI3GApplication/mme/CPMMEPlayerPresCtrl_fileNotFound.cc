/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mme */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTraceMacros.h"
#include "CPMMEPlayerPresCtrlParts.h"

extern const CHBTraceInfo traceFileNotFound __asm__("d_09cf83a8");
extern const char sFileNotFound[] __asm__("s_095ee088");

enum { MODEL_VALID = 2 };

static inline int firstIndex(const CMediaEntryList *media)
{
    if (media)
        return 0;
    return 0;
}

void CPMMEPlayerPresCtrl::onFileNotFound(const unsigned long long &mediumID, int changeMedia)
{
    CHBTrace trace(&traceFileNotFound);
    if (m_mediaModel->mediaState() == MODEL_VALID) {
        unsigned long long deviceID = 0;
        const CMediaEntryList &media = m_mediaModel->media();
        int i = firstIndex(&media);
        for (; i < media.size(); i++) {
            if (media[i].mediaID == mediumID)
                goto found;
        }
        goto done;
    found:
        {
            deviceID = media[i].deviceID;
            const unsigned long long &dev = media[i].device();
            const unsigned long long &med = media[i].medium();
            const CHBString &name = media[i].name;
            int slotType = media[i].slotType;
            m_lastModes.remove(dev, med, name, slotType);
            if (changeMedia) {
                trace.info(sFileNotFound, mediumID);
                notify(0xc0000006);
                notify(0xc0000002);
                m_mediaModel->setActiveMedia(deviceID, 1, mediumID, 1, 0);
                requestChangeActiveMedia(deviceID, mediumID);
            }
        }
    done:;
    }
}
