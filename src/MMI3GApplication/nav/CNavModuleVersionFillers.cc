/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

const char *getMainVersion() __asm__("FUN_08f4bd18");
const char *getMainDate() __asm__("FUN_08f4bd40");
const char *getMcrVersion() __asm__("FUN_08e8a0cc");
const char *getMcrDate() __asm__("FUN_08e8a0e0");
const char *getIcbVersion() __asm__("FUN_08ecad74");
const char *getIcbDate() __asm__("FUN_08ecad88");
const char *getCdmVersion() __asm__("FUN_08e94f48");
const char *getCdmDate() __asm__("FUN_08e94f5c");
const char *getDbmVersion() __asm__("FUN_08ec53c4");
const char *getDbmDate() __asm__("FUN_08ec53d8");
const char *getMmiMostVersion() __asm__("FUN_093927e0");
const char *getMmiMostDate() __asm__("FUN_093927f4");
void getMmiMostSubInfo() __asm__("FUN_09392c1c");
const char *getSobVersion() __asm__("FUN_08ee931c");
const char *getSobDate() __asm__("FUN_08ee9330");
const char *getSclVersion() __asm__("FUN_08238490");
const char *getSclDate() __asm__("FUN_082384a4");
const char *getZlfVersion() __asm__("FUN_082e69b8");
const char *getZlfDate() __asm__("FUN_082e69cc");
const char *getGraVersion() __asm__("FUN_093a1ba4");
const char *getGraDate() __asm__("FUN_093a1bb8");
const char *getTmcVersion() __asm__("FUN_082617cc");
const char *getTmcDate() __asm__("FUN_082617e0");
const char *getSotVersion() __asm__("FUN_08f456b4");
const char *getSotDate() __asm__("FUN_08f456c8");
const char *getSqaVersion() __asm__("FUN_093925c4");
const char *getSqaDate() __asm__("FUN_093925d8");
const char *getGrmVersion() __asm__("FUN_0822826c");
const char *getGrmDate() __asm__("FUN_08228280");
const char *getRtdVersion() __asm__("FUN_093a465c");
const char *getRtdDate() __asm__("FUN_093a4670");
const char *getRlcVersion() __asm__("FUN_093a46fc");
const char *getRlcDate() __asm__("FUN_093a4710");
const char *getMlcVersion() __asm__("FUN_093a46d4");
const char *getMlcDate() __asm__("FUN_093a46e8");
const char *getMrdVersion() __asm__("FUN_093a46ac");
const char *getMrdDate() __asm__("FUN_093a46c0");
const char *getWaiVersion() __asm__("FUN_093a4634");
const char *getWaiDate() __asm__("FUN_093a4648");
const char *getPorVersion() __asm__("FUN_093a4684");
const char *getPorDate() __asm__("FUN_093a4698");
const char *getLwtVersion() __asm__("FUN_08f0c674");
const char *getLwtDate() __asm__("FUN_08f0c688");
const char *getSclBaseVersion() __asm__("FUN_08238468");
const char *getSclBaseDate() __asm__("FUN_0823847c");
const char *getSecVersion() __asm__("FUN_082f68f4");
const char *getSecDate() __asm__("FUN_082f6908");
const char *getNavCoreCfgVersion() __asm__("FUN_09387dd0");
const char *getNavCoreCfgDate() __asm__("FUN_09387de4");
void getNavCoreCfgSubInfo() __asm__("FUN_09387e74");
const char *getAcaVersion() __asm__("FUN_093892bc");
const char *getAcaDate() __asm__("FUN_093892d0");
const char *getAcbsVersion() __asm__("FUN_09389148");
const char *getAcbsDate() __asm__("FUN_0938915c");
void getAcbsSubInfo() __asm__("FUN_09389170");
const char *getAcstdVersion() __asm__("FUN_093892e4");
const char *getAcstdDate() __asm__("FUN_093892f8");
const char *getXacLibVersion() __asm__("FUN_093a47e0");
const char *getXacLibDate() __asm__("FUN_093a47f4");
const char *getKdvVersion() __asm__("FUN_09389708");
const char *getKdvDate() __asm__("FUN_0938971c");
void getKdvSubInfo() __asm__("FUN_08ed5eac");
const char *getSenVersion() __asm__("FUN_0937a3fc");
const char *getSenDate() __asm__("FUN_0937a410");
const char *getMmiLibVersion() __asm__("FUN_0938c7e4");
const char *getMmiLibDate() __asm__("FUN_0938c7f8");
const char *getNrcVersion() __asm__("FUN_0939259c");
const char *getNrcDate() __asm__("FUN_093925b0");
const char *getMostStreamVersion() __asm__("FUN_0938930c");
const char *getMostStreamDate() __asm__("FUN_09389320");
const char *getRingBufferVersion() __asm__("FUN_093896b8");
const char *getRingBufferDate() __asm__("FUN_093896cc");
const char *getSisAdaptorVersion() __asm__("FUN_093896e0");
const char *getSisAdaptorDate() __asm__("FUN_093896f4");
const char *getNavCoreVersion() __asm__("FUN_083044dc");
const char *getNavCoreDate() __asm__("FUN_083044f0");
void getNavCoreSubInfo() __asm__("FUN_083044a8");
const char *getNavDbVersion() __asm__("FUN_093a47b8");
const char *getNavDbDate() __asm__("FUN_093a47a4");
void getNavDbSubInfo() __asm__("FUN_093a4724");

class CNavModuleVersion {
public:
    void setVersion(const char *version) __asm__("FUN_08f4ad28");
    void setDate(const char *date) __asm__("FUN_08f4ad38");
    void fillMain() __asm__("FUN_08f4ae2c");
    void fillMcr() __asm__("FUN_08f4ae68");
    void fillIcb() __asm__("FUN_08f4aea4");
    void fillCdm() __asm__("FUN_08f4aee0");
    void fillDbm() __asm__("FUN_08f4af1c");
    void fillMmiMost() __asm__("FUN_08f4af58");
    void fillSob() __asm__("FUN_08f4af9c");
    void fillScl() __asm__("FUN_08f4afd8");
    void fillZlf() __asm__("FUN_08f4b014");
    void fillGra() __asm__("FUN_08f4b050");
    void fillTmc() __asm__("FUN_08f4b08c");
    void fillSot() __asm__("FUN_08f4b0c8");
    void fillSqa() __asm__("FUN_08f4b104");
    void fillGrm() __asm__("FUN_08f4b140");
    void fillRtd() __asm__("FUN_08f4b17c");
    void fillRlc() __asm__("FUN_08f4b1b8");
    void fillMlc() __asm__("FUN_08f4b1f4");
    void fillMrd() __asm__("FUN_08f4b230");
    void fillWai() __asm__("FUN_08f4b26c");
    void fillPor() __asm__("FUN_08f4b2a8");
    void fillLwt() __asm__("FUN_08f4b2e4");
    void fillSclBase() __asm__("FUN_08f4b320");
    void fillSec() __asm__("FUN_08f4b35c");
    void fillSecAlt() __asm__("FUN_08f4b398");
    void fillNavCoreCfg() __asm__("FUN_08f4b3d4");
    void fillAca() __asm__("FUN_08f4b418");
    void fillAcbs() __asm__("FUN_08f4b454");
    void fillAcstd() __asm__("FUN_08f4b498");
    void fillXacLib() __asm__("FUN_08f4b4d4");
    void fillKdv() __asm__("FUN_08f4b510");
    void fillSen() __asm__("FUN_08f4b554");
    void fillMmiLib() __asm__("FUN_08f4b590");
    void fillNrc() __asm__("FUN_08f4b5cc");
    void fillMostStream() __asm__("FUN_08f4b608");
    void fillRingBuffer() __asm__("FUN_08f4b644");
    void fillSisAdaptor() __asm__("FUN_08f4b680");
    void fillNavCore() __asm__("FUN_08f4b6bc");
    void fillNavDb() __asm__("FUN_08f4b700");
};

void CNavModuleVersion::fillMain()
{
    setVersion(getMainVersion());
    setDate(getMainDate());
}

void CNavModuleVersion::fillMcr()
{
    setVersion(getMcrVersion());
    setDate(getMcrDate());
}

void CNavModuleVersion::fillIcb()
{
    setVersion(getIcbVersion());
    setDate(getIcbDate());
}

void CNavModuleVersion::fillCdm()
{
    setVersion(getCdmVersion());
    setDate(getCdmDate());
}

void CNavModuleVersion::fillDbm()
{
    setVersion(getDbmVersion());
    setDate(getDbmDate());
}

void CNavModuleVersion::fillMmiMost()
{
    setVersion(getMmiMostVersion());
    setDate(getMmiMostDate());
    getMmiMostSubInfo();
}

void CNavModuleVersion::fillSob()
{
    setVersion(getSobVersion());
    setDate(getSobDate());
}

void CNavModuleVersion::fillScl()
{
    setVersion(getSclVersion());
    setDate(getSclDate());
}

void CNavModuleVersion::fillZlf()
{
    setVersion(getZlfVersion());
    setDate(getZlfDate());
}

void CNavModuleVersion::fillGra()
{
    setVersion(getGraVersion());
    setDate(getGraDate());
}

void CNavModuleVersion::fillTmc()
{
    setVersion(getTmcVersion());
    setDate(getTmcDate());
}

void CNavModuleVersion::fillSot()
{
    setVersion(getSotVersion());
    setDate(getSotDate());
}

void CNavModuleVersion::fillSqa()
{
    setVersion(getSqaVersion());
    setDate(getSqaDate());
}

void CNavModuleVersion::fillGrm()
{
    setVersion(getGrmVersion());
    setDate(getGrmDate());
}

void CNavModuleVersion::fillRtd()
{
    setVersion(getRtdVersion());
    setDate(getRtdDate());
}

void CNavModuleVersion::fillRlc()
{
    setVersion(getRlcVersion());
    setDate(getRlcDate());
}

void CNavModuleVersion::fillMlc()
{
    setVersion(getMlcVersion());
    setDate(getMlcDate());
}

void CNavModuleVersion::fillMrd()
{
    setVersion(getMrdVersion());
    setDate(getMrdDate());
}

void CNavModuleVersion::fillWai()
{
    setVersion(getWaiVersion());
    setDate(getWaiDate());
}

void CNavModuleVersion::fillPor()
{
    setVersion(getPorVersion());
    setDate(getPorDate());
}

void CNavModuleVersion::fillLwt()
{
    setVersion(getLwtVersion());
    setDate(getLwtDate());
}

void CNavModuleVersion::fillSclBase()
{
    setVersion(getSclBaseVersion());
    setDate(getSclBaseDate());
}

void CNavModuleVersion::fillSec()
{
    setVersion(getSecVersion());
    setDate(getSecDate());
}

void CNavModuleVersion::fillSecAlt()
{
    setVersion(getSecVersion());
    setDate(getSecDate());
}

void CNavModuleVersion::fillNavCoreCfg()
{
    setVersion(getNavCoreCfgVersion());
    setDate(getNavCoreCfgDate());
    getNavCoreCfgSubInfo();
}

void CNavModuleVersion::fillAca()
{
    setVersion(getAcaVersion());
    setDate(getAcaDate());
}

void CNavModuleVersion::fillAcbs()
{
    setVersion(getAcbsVersion());
    setDate(getAcbsDate());
    getAcbsSubInfo();
}

void CNavModuleVersion::fillAcstd()
{
    setVersion(getAcstdVersion());
    setDate(getAcstdDate());
}

void CNavModuleVersion::fillXacLib()
{
    setVersion(getXacLibVersion());
    setDate(getXacLibDate());
}

void CNavModuleVersion::fillKdv()
{
    setVersion(getKdvVersion());
    setDate(getKdvDate());
    getKdvSubInfo();
}

void CNavModuleVersion::fillSen()
{
    setVersion(getSenVersion());
    setDate(getSenDate());
}

void CNavModuleVersion::fillMmiLib()
{
    setVersion(getMmiLibVersion());
    setDate(getMmiLibDate());
}

void CNavModuleVersion::fillNrc()
{
    setVersion(getNrcVersion());
    setDate(getNrcDate());
}

void CNavModuleVersion::fillMostStream()
{
    setVersion(getMostStreamVersion());
    setDate(getMostStreamDate());
}

void CNavModuleVersion::fillRingBuffer()
{
    setVersion(getRingBufferVersion());
    setDate(getRingBufferDate());
}

void CNavModuleVersion::fillSisAdaptor()
{
    setVersion(getSisAdaptorVersion());
    setDate(getSisAdaptorDate());
}

void CNavModuleVersion::fillNavCore()
{
    setVersion(getNavCoreVersion());
    setDate(getNavCoreDate());
    getNavCoreSubInfo();
}

void CNavModuleVersion::fillNavDb()
{
    setVersion(getNavDbVersion());
    setDate(getNavDbDate());
    getNavDbSubInfo();
}
