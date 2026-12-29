/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN9CHBStringD1Ev=0x08077774 _ZN12CStorageListD1Ev=0x084a2bac _ZN16CSpeechSourceMapD1Ev=0x081c412c _ZN18CWaveFileConfigMapD1Ev=0x08544e38 _ZN15CHBVariantEntryD2Ev=0x08327254 _ZN13CHbInnerBaseBD2Ev=0x08327a98 _ZN25CPDMSUserDefinedFunctionsD1Ev=0x085c0904 _ZN18CPDMSJapanCollatorD1Ev=0x085c0a70 _ZN20CPDMSUnicodeCollatorD1Ev=0x085c9e60 _ZN26CPDMSAddressbookStatementsD1Ev=0x085cb460 _ZN21CPDMSExportStatementsD1Ev=0x085ca054 _ZN25CPAddressbookQueryCatalogD1Ev=0x085c1bcc _ZN16CDMSDatabaseDataD1Ev=0x085c0b68 _ZN15CPatternTypeRefD1Ev=0x08e66738 _ZN18CFufObject4Member0D1Ev=0x08e6be30 _ZN18CFufObject3Member0D1Ev=0x08e668e8 _ZTV16CDeviceSmsClient=0x096efe4c _ZN16CDeviceSmsClientD0Ev=0x0896ffbc _ZN27CDeviceSmsClientPrimaryBaseD2Ev=0x08fdf2fc _ZTV18CGWavePlayerConfig=0x09554e2c _ZN18CGWavePlayerConfigD0Ev=0x08544ee8 _ZTV33CHBSystemConfigThreadConfigurator=0x093d7754 _ZN33CHBSystemConfigThreadConfiguratorD0Ev=0x080920e4 _ZN33CHBSystemConfigThreadConfiguratorD1Ev=0x080920b4 _ZN10CHbDtorObjD2Ev=0x08095fb0 _ZTV17CHBVariantMapBase=0x09489414 _ZN17CHBVariantMapBaseD0Ev=0x0832751c _ZN17CHBVariantMapBaseD1Ev=0x0832755c _ZTV19CHBVariantTableBase=0x09489464 _ZN19CHBVariantTableBaseD0Ev=0x08327e24 _ZN19CHBVariantTableBaseD1Ev=0x08327e64 _ZTV13CPDMSDatabase=0x0957c714 _ZN13CPDMSDatabaseD0Ev=0x085c0b80 _ZN13CPDMSDatabaseD1Ev=0x085c0c20 _ZN24CPDMSDatabasePrimaryBaseD2Ev=0x08f5b448 _ZTV17CPatternItemTable=0x0986df84 _ZN17CPatternItemTableD0Ev=0x08e67b58 _ZN21CPatternItemTableBaseD2Ev=0x08e67af8 _ZTV16CSmsNameResolver=0x096edc38 _ZN16CSmsNameResolverD0Ev=0x0896a3ac _ZN16CSmsNameResolverD1Ev=0x08961e48 _ZN27CSmsNameResolverPrimaryBaseD2Ev=0x091228f4 _ZTV14CTraversorBase=0x0986e2f8 _ZN14CTraversorBaseD0Ev=0x08e6bf68 _ZN25CTraversorBasePrimaryBaseD2Ev=0x08e72088 _ZTV14SPatternSource=0x0986de64 _ZN14SPatternSourceD0Ev=0x08e69c94 _ZN25SPatternSourcePrimaryBaseD2Ev=0x08e72088 */
#pragma interface

class CHBString {
public:
    ~CHBString();
    char m_0;
};

class CStorageList {
public:
    ~CStorageList();
    char m_0;
};

class CSpeechSourceMap {
public:
    ~CSpeechSourceMap();
    char m_0;
};

class CWaveFileConfigMap {
public:
    ~CWaveFileConfigMap();
    char m_0;
};

class CHBVariantEntry {
public:
    ~CHBVariantEntry();
    char m_0;
};

class CHbCompositeE : public CHBVariantEntry {
public:
    ~CHbCompositeE() { clear(); }
    void clear() __asm__("FUN_08327364");
};

class CHbInnerBaseB {
public:
    ~CHbInnerBaseB();
    char m_0;
};

class CHbCompositeF : public CHbInnerBaseB {
public:
    ~CHbCompositeF() { clear(); }
    void clear() __asm__("FUN_08327c28");
};

class CPDMSUserDefinedFunctions {
public:
    ~CPDMSUserDefinedFunctions();
    char m_0;
};

class CPDMSJapanCollator {
public:
    ~CPDMSJapanCollator();
    char m_0;
};

class CPDMSUnicodeCollator {
public:
    ~CPDMSUnicodeCollator();
    char m_0;
};

class CPDMSAddressbookStatements {
public:
    ~CPDMSAddressbookStatements();
    char m_0;
};

class CPDMSExportStatements {
public:
    ~CPDMSExportStatements();
    char m_0;
};

class CPAddressbookQueryCatalog {
public:
    ~CPAddressbookQueryCatalog();
    char m_0;
};

class CDMSDatabaseData {
public:
    ~CDMSDatabaseData();
    char m_0;
};

class CPatternTypeRef {
public:
    ~CPatternTypeRef();
    char m_0;
};

class CFufObject4Member0 {
public:
    ~CFufObject4Member0();
    char m_0;
};

class CFufObject3Member0 {
public:
    ~CFufObject3Member0();
    char m_0;
};

class CDeviceSmsClientPrimaryBase {
public:
    virtual ~CDeviceSmsClientPrimaryBase();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    char m_bpad[12];
};

class CDeviceSmsClientSecondaryBase {
public:
    virtual void secVf0();
};

class CDeviceSmsClient : public CDeviceSmsClientPrimaryBase, public CDeviceSmsClientSecondaryBase {
public:
    virtual ~CDeviceSmsClient();
    char m_pad20[12];
    CStorageList m_32;
    char m_pad33[15];
    CHBString m_48;
};

class CGWavePlayerConfig {
public:
    virtual ~CGWavePlayerConfig();
    char m_pad4[4];
    CHBString m_8;
    char m_pad9[7];
    CHBString m_16;
    char m_pad17[3];
    CWaveFileConfigMap m_20;
    char m_pad21[63];
    CSpeechSourceMap m_84;
};

class CHbDtorObj {
public:
    virtual ~CHbDtorObj();
};

class CHBSystemConfigThreadConfigurator : public CHbDtorObj {
public:
    virtual ~CHBSystemConfigThreadConfigurator();
    int * m_4;
};

class CHBVariantMapBase {
public:
    virtual ~CHBVariantMapBase();
    CHbCompositeE m_4;
};

class CHBVariantTableBase {
public:
    virtual ~CHBVariantTableBase();
    CHbCompositeF m_4;
};

class CPDMSDatabasePrimaryBase {
public:
    virtual ~CPDMSDatabasePrimaryBase();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    char m_bpad[28];
};

class CPDMSDatabaseSecondaryBase {
public:
    virtual void secVf0();
};

class CPDMSDatabase : public CPDMSDatabasePrimaryBase, public CPDMSDatabaseSecondaryBase {
public:
    virtual ~CPDMSDatabase();
    CDMSDatabaseData m_36;
    char m_pad37[27];
    CPAddressbookQueryCatalog m_64;
    char m_pad65[8575];
    CPDMSExportStatements m_8640;
    char m_pad8641[35];
    CPDMSAddressbookStatements m_8676;
    char m_pad8677[51];
    CPDMSUnicodeCollator m_8728;
    char m_pad8729[31];
    CPDMSJapanCollator m_8760;
    char m_pad8761[59];
    CPDMSUserDefinedFunctions m_8820;
};

class CPatternItemTableBase {
public:
    virtual ~CPatternItemTableBase();
};

class CPatternItemTable : public CPatternItemTableBase {
public:
    virtual ~CPatternItemTable();
    char m_pad4[48];
    CPatternTypeRef m_52;
};

class CSmsNameResolverPrimaryBase {
public:
    virtual ~CSmsNameResolverPrimaryBase();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    char m_bpad[12];
};

class CSmsNameResolverSecondaryBase {
public:
    virtual void secVf0();
};

class CSmsNameResolver : public CSmsNameResolverPrimaryBase, public CSmsNameResolverSecondaryBase {
public:
    virtual ~CSmsNameResolver();
};

class CTraversorBasePrimaryBase {
public:
    virtual ~CTraversorBasePrimaryBase();
    virtual void vf0();
    virtual void vf1();
    char m_bpad[4];
};

class CTraversorBaseSecondaryBase {
public:
    virtual void secVf0();
};

class CTraversorBase : public CTraversorBasePrimaryBase, public CTraversorBaseSecondaryBase {
public:
    virtual ~CTraversorBase();
    CFufObject4Member0 m_12;
};

class SPatternSourcePrimaryBase {
public:
    virtual ~SPatternSourcePrimaryBase();
    virtual void vf0();
    virtual void vf1();
    char m_bpad[4];
};

class SPatternSourceSecondaryBase {
public:
    virtual void secVf0();
};

class SPatternSource : public SPatternSourcePrimaryBase, public SPatternSourceSecondaryBase {
public:
    virtual ~SPatternSource();
    CFufObject3Member0 m_12;
};

CDeviceSmsClient::~CDeviceSmsClient()
{
}

CGWavePlayerConfig::~CGWavePlayerConfig()
{
}

CHBSystemConfigThreadConfigurator::~CHBSystemConfigThreadConfigurator()
{
    delete m_4;
}

CHBVariantMapBase::~CHBVariantMapBase()
{
}

CHBVariantTableBase::~CHBVariantTableBase()
{
}

CPDMSDatabase::~CPDMSDatabase()
{
}

CPatternItemTable::~CPatternItemTable()
{
}

CSmsNameResolver::~CSmsNameResolver()
{
}

CTraversorBase::~CTraversorBase()
{
}

SPatternSource::~SPatternSource()
{
}
