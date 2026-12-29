/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#pragma interface
#include "CHBParaNumber.h"
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropDynamicArrayOfRecord.h"

class CHBParaBoolValue : public CHBParameter {
public:
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual int getBool();
};
class CDABTunerMethodf02 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethodf02(CHBLogFuncConfig *config);
    virtual ~CDABTunerMethodf02();
    int startResultAckParameter1(unsigned short senderHandle) __asm__("FUN_091f975c");
};
class CDABTunerProperty210 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty210(CHBLogFuncConfig *config);
    virtual ~CDABTunerProperty210();
    int parameter1ByTag(unsigned short tag) __asm__("FUN_091f98b4");
    int parameter2ByTag(unsigned short tag) __asm__("FUN_091f98e8");
    int parameter3ByTag(unsigned short tag) __asm__("FUN_091f991c");
    int parameter4ByTag(unsigned short tag) __asm__("FUN_091f9950");
};
class CDABTunerPropertyf03 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf03(CHBLogFuncConfig *config);
    virtual ~CDABTunerPropertyf03();
    int parameter1ByTag(unsigned short tag) __asm__("FUN_091f9a94");
    int parameter2ByTag(unsigned short tag) __asm__("FUN_091f9ac8");
    int parameter3ByTag(unsigned short tag) __asm__("FUN_091f9afc");
    int parameter4ByTag(unsigned short tag) __asm__("FUN_091f9b30");
    int parameter5ByTag(unsigned short tag) __asm__("FUN_091f9b64");
};
class CDABTunerPropertyf04 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf04(CHBLogFuncConfig *config);
    virtual ~CDABTunerPropertyf04();
    int parameter1ByTag(unsigned short tag) __asm__("FUN_091f9ce0");
    int parameter2ByTag(unsigned short tag) __asm__("FUN_091f9d14");
    int parameter3ByTag(unsigned short tag) __asm__("FUN_091f9d48");
    int parameter4ByTag(unsigned short tag) __asm__("FUN_091f9d7c");
    int parameter5ByTag(unsigned short tag) __asm__("FUN_091f9db0");
    int parameter6ByTag(unsigned short tag) __asm__("FUN_091f9de4");
};
class CDABTunerProperty213 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty213(CHBLogFuncConfig *config);
    virtual ~CDABTunerProperty213();
    int parameter1ByTag(unsigned short tag) __asm__("FUN_091f9f5c");
    int parameter2ByTag(unsigned short tag) __asm__("FUN_091f9f90");
    int parameter4ByTag(unsigned short tag) __asm__("FUN_091f9fc4");
    int parameter5ByTag(unsigned short tag) __asm__("FUN_091f9ff8");
    int parameter6ByTag(unsigned short tag) __asm__("FUN_091fa02c");
    int parameter7ByTag(unsigned short tag) __asm__("FUN_091fa060");
    int parameter8ByTag(unsigned short tag) __asm__("FUN_091fa094");
    int parameter10ByTag(unsigned short tag) __asm__("FUN_091fa0c8");
    int parameter11ByTag(unsigned short tag) __asm__("FUN_091fa0fc");
};
class CDABTunerProperty402 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty402(CHBLogFuncConfig *config);
    virtual ~CDABTunerProperty402();
    int parameter2ByTag(unsigned short tag) __asm__("FUN_091fa4a4");
};
class CDABTunerPropertyf05 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf05(CHBLogFuncConfig *config);
    virtual ~CDABTunerPropertyf05();
    int parameter3ByTag(unsigned short tag) __asm__("FUN_091fa95c");
};
class CDABTunerProperty500 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty500(CHBLogFuncConfig *config);
    virtual ~CDABTunerProperty500();
    int parameter1At(int index) __asm__("FUN_091fac48");
    int parameter2At(int index) __asm__("FUN_091fac7c");
    int parameter3At(int index) __asm__("FUN_091facb0");
    int parameter4At(int index) __asm__("FUN_091face4");
};
class CDABTunerProperty510 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty510(CHBLogFuncConfig *config);
    virtual ~CDABTunerProperty510();
    int parameter1At(int index) __asm__("FUN_091fae28");
    int parameter2At(int index) __asm__("FUN_091fae5c");
    int parameter3At(int index) __asm__("FUN_091fae90");
    int parameter4At(int index) __asm__("FUN_091faec4");
    int parameter5At(int index) __asm__("FUN_091faef8");
    int parameter7At(int index) __asm__("FUN_091faf2c");
};
class CDABTunerProperty520 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerProperty520(CHBLogFuncConfig *config);
    virtual ~CDABTunerProperty520();
    int parameter1At(int index) __asm__("FUN_091fb0a8");
    int parameter2At(int index) __asm__("FUN_091fb0dc");
    int parameter3At(int index) __asm__("FUN_091fb110");
    int parameter4At(int index) __asm__("FUN_091fb144");
    int parameter5At(int index) __asm__("FUN_091fb178");
    int parameter6At(int index) __asm__("FUN_091fb1ac");
};
class CDABTunerPropertyf0b : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf0b(CHBLogFuncConfig *config);
    virtual ~CDABTunerPropertyf0b();
    int parameter1ByTag(unsigned short tag) __asm__("FUN_091fba24");
    int parameter3ByTag(unsigned short tag) __asm__("FUN_091fba58");
    int parameter4ByTag(unsigned short tag) __asm__("FUN_091fba8c");
};
class CDABTunerPropertyf13 : public CHBLogFuncPropDynamicArrayOfRecord {
public:
    CDABTunerPropertyf13(CHBLogFuncConfig *config);
    virtual ~CDABTunerPropertyf13();
    int parameter1At(int index) __asm__("FUN_091fbf3c");
    int parameter2At(int index) __asm__("FUN_091fbf70");
    int parameter3At(int index) __asm__("FUN_091fbfa4");
    int parameter4At(int index) __asm__("FUN_091fbfd8");
    int parameter5At(int index) __asm__("FUN_091fc00c");
    int parameter6At(int index) __asm__("FUN_091fc040");
    int parameter7At(int index) __asm__("FUN_091fc074");
    int parameter8At(int index) __asm__("FUN_091fc0a8");
    int parameter9At(int index) __asm__("FUN_091fc0dc");
    int parameter13At(int index) __asm__("FUN_091fc110");
};
class CDABTunerMethodf15 : public CHBLogFuncMethodUnclassified {
public:
    CDABTunerMethodf15(CHBLogFuncConfig *config);
    virtual ~CDABTunerMethodf15();
    int startResultAckParameter1(unsigned short senderHandle) __asm__("FUN_091fc8ac");
};

int CDABTunerMethodf02::startResultAckParameter1(unsigned short senderHandle)
{
    int value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, 13, &session));
    if (param && session)
        value = param->getUint8();
    return value;
}
int CDABTunerProperty210::parameter1ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 1));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty210::parameter2ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 2));
    if (param)
        value = param->getUint8();
    return value;
}
int CDABTunerProperty210::parameter3ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaBoolValue *param = static_cast<CHBParaBoolValue *>(parameter(tag, 3));
    if (param)
        value = param->getBool();
    return value;
}
int CDABTunerProperty210::parameter4ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 4));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf03::parameter1ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 1));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf03::parameter2ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 2));
    if (param)
        value = param->getUint8();
    return value;
}
int CDABTunerPropertyf03::parameter3ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 3));
    if (param)
        value = param->getUint32();
    return value;
}
int CDABTunerPropertyf03::parameter4ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaBoolValue *param = static_cast<CHBParaBoolValue *>(parameter(tag, 4));
    if (param)
        value = param->getBool();
    return value;
}
int CDABTunerPropertyf03::parameter5ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 5));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf04::parameter1ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 1));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf04::parameter2ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 2));
    if (param)
        value = param->getUint8();
    return value;
}
int CDABTunerPropertyf04::parameter3ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 3));
    if (param)
        value = param->getUint32();
    return value;
}
int CDABTunerPropertyf04::parameter4ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 4));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf04::parameter5ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaBoolValue *param = static_cast<CHBParaBoolValue *>(parameter(tag, 5));
    if (param)
        value = param->getBool();
    return value;
}
int CDABTunerPropertyf04::parameter6ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 6));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty213::parameter1ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 1));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty213::parameter2ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 2));
    if (param)
        value = param->getUint8();
    return value;
}
int CDABTunerProperty213::parameter4ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 4));
    if (param)
        value = param->getUint32();
    return value;
}
int CDABTunerProperty213::parameter5ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 5));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty213::parameter6ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaBoolValue *param = static_cast<CHBParaBoolValue *>(parameter(tag, 6));
    if (param)
        value = param->getBool();
    return value;
}
int CDABTunerProperty213::parameter7ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaBoolValue *param = static_cast<CHBParaBoolValue *>(parameter(tag, 7));
    if (param)
        value = param->getBool();
    return value;
}
int CDABTunerProperty213::parameter8ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaBoolValue *param = static_cast<CHBParaBoolValue *>(parameter(tag, 8));
    if (param)
        value = param->getBool();
    return value;
}
int CDABTunerProperty213::parameter10ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 10));
    if (param)
        value = param->getUint32();
    return value;
}
int CDABTunerProperty213::parameter11ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 11));
    if (param)
        value = param->getUint8();
    return value;
}
int CDABTunerProperty402::parameter2ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 2));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf05::parameter3ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 3));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty500::parameter1At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 1));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty500::parameter2At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 2));
    if (param)
        value = param->getUint8();
    return value;
}
int CDABTunerProperty500::parameter3At(int index)
{
    int value = 0;
    CHBParaBoolValue *param = static_cast<CHBParaBoolValue *>(parameterAt(index, 3));
    if (param)
        value = param->getBool();
    return value;
}
int CDABTunerProperty500::parameter4At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 4));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty510::parameter1At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 1));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty510::parameter2At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 2));
    if (param)
        value = param->getUint8();
    return value;
}
int CDABTunerProperty510::parameter3At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 3));
    if (param)
        value = param->getUint32();
    return value;
}
int CDABTunerProperty510::parameter4At(int index)
{
    int value = 0;
    CHBParaBoolValue *param = static_cast<CHBParaBoolValue *>(parameterAt(index, 4));
    if (param)
        value = param->getBool();
    return value;
}
int CDABTunerProperty510::parameter5At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 5));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty510::parameter7At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 7));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty520::parameter1At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 1));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty520::parameter2At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 2));
    if (param)
        value = param->getUint8();
    return value;
}
int CDABTunerProperty520::parameter3At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 3));
    if (param)
        value = param->getUint32();
    return value;
}
int CDABTunerProperty520::parameter4At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 4));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerProperty520::parameter5At(int index)
{
    int value = 0;
    CHBParaBoolValue *param = static_cast<CHBParaBoolValue *>(parameterAt(index, 5));
    if (param)
        value = param->getBool();
    return value;
}
int CDABTunerProperty520::parameter6At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 6));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf0b::parameter1ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 1));
    if (param)
        value = param->getUint32();
    return value;
}
int CDABTunerPropertyf0b::parameter3ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 3));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf0b::parameter4ByTag(unsigned short tag)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(tag, 4));
    if (param)
        value = param->getUint8();
    return value;
}
int CDABTunerPropertyf13::parameter1At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 1));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf13::parameter2At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 2));
    if (param)
        value = param->getUint8();
    return value;
}
int CDABTunerPropertyf13::parameter3At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 3));
    if (param)
        value = param->getUint32();
    return value;
}
int CDABTunerPropertyf13::parameter4At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 4));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf13::parameter5At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 5));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf13::parameter6At(int index)
{
    int value = 0;
    CHBParaBoolValue *param = static_cast<CHBParaBoolValue *>(parameterAt(index, 6));
    if (param)
        value = param->getBool();
    return value;
}
int CDABTunerPropertyf13::parameter7At(int index)
{
    int value = 0;
    CHBParaBoolValue *param = static_cast<CHBParaBoolValue *>(parameterAt(index, 7));
    if (param)
        value = param->getBool();
    return value;
}
int CDABTunerPropertyf13::parameter8At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 8));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf13::parameter9At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 9));
    if (param)
        value = param->getUint16();
    return value;
}
int CDABTunerPropertyf13::parameter13At(int index)
{
    int value = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameterAt(index, 13));
    if (param)
        value = param->getUint8();
    return value;
}
int CDABTunerMethodf15::startResultAckParameter1(unsigned short senderHandle)
{
    int value = 0;
    CHBMethodSession *session = 0;
    CHBParaNumber *param = static_cast<CHBParaNumber *>(parameter(senderHandle, 0, 13, &session));
    if (param && session)
        value = param->getUint8();
    return value;
}
