/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

class CObexAuthenticationPresCtrl;
class ObexauthenticationObject2;

class CObexAuthenticationPresCtrl {
public:
    int obexViewChanged() __asm__("FUN_0888f618");

    int m_pad0[53];
    ObexauthenticationObject2 *m_212;
};

class ObexauthenticationObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1c();
};

int obexauthenticationObjectGet(CObexAuthenticationPresCtrl *object, ObexauthenticationObject2 *data) __asm__("FUN_0888f9dc");

int obexauthenticationObjectGet(CObexAuthenticationPresCtrl *object, ObexauthenticationObject2 *data)
{
    int result;
    int result2;

    result = data->vf1c();
    if (result == 2) {
        result2 = 212;
        if (data == object->m_212)
            return object->obexViewChanged();
        return result2;
    }
    return result;
}
