/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CAMFMTunerConfigData2BaseD2Ev=0x0834baf8 _ZN21CAMFMTunerConfigData2D1Ev=0x0834bb10 _ZN24CAMFMTunerConfigDataBaseD2Ev=0x0834bcc0 _ZN20CAMFMTunerConfigDataD1Ev=0x0834bcd8 */

class CAMFMTunerConfigDataBase {
public:
    ~CAMFMTunerConfigDataBase();

    int m_0;
};

class CAMFMTunerConfigData : public CAMFMTunerConfigDataBase {
public:
    ~CAMFMTunerConfigData();
};

class CAMFMTunerConfigData2Base {
public:
    ~CAMFMTunerConfigData2Base();

    int m_0;
};

class CAMFMTunerConfigData2 : public CAMFMTunerConfigData2Base {
public:
    ~CAMFMTunerConfigData2();
};

CAMFMTunerConfigData2::~CAMFMTunerConfigData2()
{
}

CAMFMTunerConfigData::~CAMFMTunerConfigData()
{
}
