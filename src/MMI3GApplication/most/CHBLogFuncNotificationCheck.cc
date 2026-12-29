/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBFunctionIdsC1Ev=0x0806244c _ZN14CHBFunctionIdsD1Ev=0x080624a4 _ZN14CHBFunctionIdsC1ERKS_=0x0808aadc _ZN27CHBLogFuncNotificationCheck16readERRORMessageEP16CHBMessageStream=0x08c81018 _ZN27CHBLogFuncNotificationCheck17readSTATUSMessageEP16CHBMessageStream=0x08c81080 */
#pragma interface
#include "CHBLogFuncBase.h"

class CHBFunctionIds {
public:
    CHBFunctionIds();
    CHBFunctionIds(const CHBFunctionIds &other);
    ~CHBFunctionIds();
    void append(const unsigned short &id) __asm__("FUN_08064768");

    int m_0[4];
};

void setFunctionIds(CHBLogDevBase *device, const CHBFunctionIds &ids) __asm__("FUN_08c6ebcc");

class CHBLogFuncNotificationCheck : public CHBLogFuncProperty {
public:
    CHBLogFuncNotificationCheck();
    virtual void readERRORMessage(CHBMessageStream *stream);
    virtual void readSTATUSMessage(CHBMessageStream *stream);

    CHBStream *functionIds() __asm__("FUN_08c80ffc");
    int doMark(int *) __asm__("FUN_08c5d47c");
};

void CHBLogFuncNotificationCheck::readERRORMessage(CHBMessageStream *)
{
    CHBFunctionIds ids;
    if (device())
        setFunctionIds(device(), CHBFunctionIds(ids));
}

void CHBLogFuncNotificationCheck::readSTATUSMessage(CHBMessageStream *stream)
{
    CHBFunctionIds ids;
    int valid = 1;
    int i;
    for (i = 0; valid && i < m_statusParams.count(); i++)
        valid = m_statusParams.at(i)->validateStream(stream);
    if (valid) {
        stream->m_position = 0;
        for (i = 0; i < m_statusParams.count(); i++)
            if (!m_statusParams.at(i)->readFromStream(stream, 0))
                valid = 0;
        if (valid) {
            CHBStream *data = functionIds();
            int done = 0;
            unsigned short last = 0;
            do {
                unsigned char high = 0;
                unsigned char middle = 0;
                unsigned char low = 0;
                if (data->read(&high, 1) != 1)
                    done = 1;
                if (data->read(&middle, 1) != 1)
                    done = 1;
                if (data->read(&low, 1) != 1)
                    done = 1;
                unsigned end = (unsigned char)(high << 4 | middle >> 4) | (high >> 4) << 8;
                unsigned short next = (middle & 15) << 8 | low;
                unsigned start = last;
                last = next;
                for (unsigned short id = start; id < end; id++)
                    ids.append(id);
            } while (!done);
        }
    }
    if (device())
        setFunctionIds(device(), CHBFunctionIds(ids));
}

int CHBLogFuncNotificationCheck::doMark(int *value)
{
    return 1;
}
