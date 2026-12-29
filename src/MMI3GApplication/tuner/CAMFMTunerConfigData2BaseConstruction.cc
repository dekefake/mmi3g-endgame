/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN29CAMFMTunerConfigData2BaseBaseD2Ev=0x0834ba90 _ZN25CAMFMTunerConfigData2BaseD2Ev=0x0834baf8 _ZN28CAMFMTunerConfigDataBaseBaseD2Ev=0x0834bb28 _ZN24CAMFMTunerConfigDataBaseD2Ev=0x0834bcc0 */

class CAMFMTunerConfigData2BaseBase {
public:
    ~CAMFMTunerConfigData2BaseBase();

    int m_0;
};

class CAMFMTunerConfigData2Base : public CAMFMTunerConfigData2BaseBase {
public:
    ~CAMFMTunerConfigData2Base();
};

class CAMFMTunerConfigDataBaseBase {
public:
    ~CAMFMTunerConfigDataBaseBase();

    int m_0;
};

class CAMFMTunerConfigDataBase : public CAMFMTunerConfigDataBaseBase {
public:
    ~CAMFMTunerConfigDataBase();
};

CAMFMTunerConfigData2Base::~CAMFMTunerConfigData2Base()
{
}

CAMFMTunerConfigDataBase::~CAMFMTunerConfigDataBase()
{
}
