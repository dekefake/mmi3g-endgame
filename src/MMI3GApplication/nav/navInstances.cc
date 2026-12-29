/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CNdlSharedLoaderC1Ev=0x08235fb4 _ZN11CNdlManagerC1Ev=0x0823484c _ZN12CVoiceOutputC1Ev=0x082d1da8 _ZN14CTargetNumbersC1Ev=0x09389800 */
int navCoreLock() __asm__("FUN_08e88dc8");
int navCoreUnlock() __asm__("FUN_08e88de0");

class CNdlSharedLoader {
public:
    CNdlSharedLoader();

private:
    int m_0[8];
};

class CNdlManager {
public:
    CNdlManager();

private:
    int m_0[277];
};

class CVoiceOutput {
public:
    CVoiceOutput();

private:
    int m_0[458];
};

class CTargetNumbers {
public:
    CTargetNumbers();

private:
    int m_0[7];
};

extern CNdlSharedLoader *sharedLoader __asm__("d_09a32a04");
extern CNdlManager *ndlManager __asm__("d_09a32a74");
extern CVoiceOutput *voiceOutput __asm__("d_09a32e40");
extern CTargetNumbers *targetNumbers __asm__("d_09a5fa50");

CNdlSharedLoader *getSharedLoader() __asm__("FUN_08210bac");
CNdlManager *getNdlManager() __asm__("FUN_082348d8");
CVoiceOutput *getVoiceOutput() __asm__("FUN_082a7b24");
CTargetNumbers *getTargetNumbers() __asm__("FUN_09389890");

template <class T> static inline T *navInstance(T *&instance)
{
    if (!instance) {
        navCoreLock();
        if (!instance)
            instance = new T;
        navCoreUnlock();
    }
    return instance;
}

CNdlSharedLoader *getSharedLoader()
{
    return navInstance(sharedLoader);
}

CNdlManager *getNdlManager()
{
    return navInstance(ndlManager);
}

CVoiceOutput *getVoiceOutput()
{
    return navInstance(voiceOutput);
}

CTargetNumbers *getTargetNumbers()
{
    return navInstance(targetNumbers);
}
