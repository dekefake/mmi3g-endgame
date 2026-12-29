/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN16CMostRemoteBlockC2EhiiPvi=0x08e42018 _ZTV15CSpeechIOFblock=0x097280d8 _ZN15CSpeechIOFblockC1EhiiPvS0_=0x089efcc4 _ZN18CSpeechIOFunction1C1Ev=0x089ef690 _ZN18CSpeechIOFunction2C1Ev=0x089ef9d4 */
#pragma interface

#include "CTelephoneRemoteBlock.h"

class CSpeechIOFunction1 : public CMostPropertyBase {
public:
    CSpeechIOFunction1();

private:
    int m_data[118];
};

class CSpeechIOFunction2 : public CMostPropertyBase {
public:
    CSpeechIOFunction2();

private:
    int m_data[100];
};

class CSpeechIOFblock : public CMostRemoteBlock {
public:
    CSpeechIOFblock(unsigned char id, int instance, int client, void *bus, void *existing);
    virtual ~CSpeechIOFblock();

private:
    void registerProperties(unsigned char id, void *existing) __asm__("FUN_089efc68");

    CSpeechIOFunction1 m_function1;
    CSpeechIOFunction2 m_function2;
};

CSpeechIOFblock::CSpeechIOFblock(unsigned char id, int instance, int client, void *bus, void *existing)
    : CMostRemoteBlock(id, instance, client, bus, 1)
{
    registerProperties(id, existing);
}
