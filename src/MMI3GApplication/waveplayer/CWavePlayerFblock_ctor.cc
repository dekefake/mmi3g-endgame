/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMostRemoteBlockC2EhiiPvi=0x08e42018 _ZTV17CWavePlayerFblock=0x0955aa60 _ZN17CWavePlayerFblockC1EhiiPvS0_=0x08552adc _ZN18CSrcActivityMethodC1Ev=0x08551814 _ZN15CWavePlayMethodC1Ev=0x08552a64 _ZN20CSynDataInfoPropertyC1Ev=0x08551b58 _ZN18CWaveSetUpPropertyC1Ev=0x08551dc0 _ZN21CWaveReActionPropertyC1Ev=0x08552250 _ZN24CWaveSynthesizerPropertyC1Ev=0x08552470 */
#pragma interface

class CMostRemoteBlock {
public:
    CMostRemoteBlock(unsigned char id, int device, int instance, void *client, int flags);
    virtual ~CMostRemoteBlock();

private:
    int m_4[1264];
};

class CSrcActivityMethod {
public:
    CSrcActivityMethod();

private:
    int m_0[101];
};

class CWavePlayMethod {
public:
    CWavePlayMethod();

private:
    int m_0[91];
};

class CSynDataInfoProperty {
public:
    CSynDataInfoProperty();

private:
    int m_0[95];
};

class CWaveSetUpProperty {
public:
    CWaveSetUpProperty();

private:
    int m_0[119];
};

class CWaveReActionProperty {
public:
    CWaveReActionProperty();

private:
    int m_0[81];
};

class CWaveSynthesizerProperty {
public:
    CWaveSynthesizerProperty();

private:
    int m_0[1];
};

class CWavePlayerFblock : public CMostRemoteBlock {
public:
    CWavePlayerFblock(unsigned char id, int device, int instance, void *client, void *registry);
    virtual ~CWavePlayerFblock();

private:
    void init(unsigned char id, void *registry) __asm__("FUN_08552840");

    CSrcActivityMethod m_srcActivity;
    CWavePlayMethod m_wavePlay;
    CSynDataInfoProperty m_synDataInfo;
    CWaveSetUpProperty m_waveSetUp;
    CWaveReActionProperty m_waveReAction;
    CWaveSynthesizerProperty m_waveSynthesizer;
};

CWavePlayerFblock::CWavePlayerFblock(unsigned char id, int device, int instance, void *client, void *registry)
    : CMostRemoteBlock(id, device, instance, client, 1)
{
    init(id, registry);
}
