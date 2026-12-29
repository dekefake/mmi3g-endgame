/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMmeBrowseRequests;
class CGMmePlaybackImpl;
class CGMmeRipImpl;
class CMmeApiW;
struct MmeObject2;

class CGMmeBrowseRequests {
public:
    void checkError(int) __asm__("FUN_083ff8e8");
};

class CGMmePlaybackImpl : public CGMmeBrowseRequests {
public:
    void notifyPlayState(int) __asm__("FUN_083fabe8");

    int m_pad0[2];
    CMmeApiW *m_8;
    int m_pad12[68];
    int m_284;
};

class CGMmeRipImpl {
public:
    int isDirectRequest(int) __asm__("FUN_083d8c40");

    int m_pad0[132];
    int m_528;
};

class CMmeApiW {
public:
    int playGetStatus(void *) __asm__("FUN_08f9acc0");
};

struct MmeObject2 {
    int m_pad0[4];
    int m_16;
    int m_pad20[3];
};

void mmeObjectUpdate(CGMmePlaybackImpl *object) __asm__("FUN_083fac70");

int CGMmeRipImpl::isDirectRequest(int type)
{
    int result;

    result = 0;
    if (m_528 == 11 && (unsigned)(type - 6) <= 2)
        result = 1;
    return result;
}

void mmeObjectUpdate(CGMmePlaybackImpl *object)
{
    int value;
    MmeObject2 data;

    value = object->m_8->playGetStatus(&data);
    if (!value) {
        if (data.m_16 == 2) {
            object->m_284 = value;
            object->notifyPlayState(2);
        }
    } else {
        object->checkError(value);
    }
}
