/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV22CWavePlayerServiceData=0x09556f78 _ZN16CSpeechSubSystemD2Ev=0x0854a6f4 _ZN22CWavePlayerServiceDataD1Ev=0x0854a784 */

#pragma interface

class CSpeechSubSystem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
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
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    ~CSpeechSubSystem();

    int m_4[5];
};

class CWavePlayerServiceDataBase1 {
public:
    virtual void avf00();
    virtual void avf04();
    virtual void avf08();
    virtual void avf0c();
    virtual void avf10();
    virtual void avf14();
    virtual void avf18();
    virtual void avf1c();
    virtual void avf20();
    virtual void avf24();
    virtual void avf28();
    virtual void avf2c();
    virtual void avf30();
    virtual void avf34();
    virtual void avf38();
    virtual void avf3c();
    int m_4[3];
};

class CWavePlayerServiceDataBase2 {
public:
    virtual void bvf00();
};

class CWavePlayerServiceData : public CSpeechSubSystem, public CWavePlayerServiceDataBase1, public CWavePlayerServiceDataBase2 {
public:
    ~CWavePlayerServiceData();
};

CWavePlayerServiceData::~CWavePlayerServiceData()
{
}
