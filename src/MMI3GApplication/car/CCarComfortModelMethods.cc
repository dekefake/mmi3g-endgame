/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarRecord {
public:
    int m_0;
};

class CCarClimateModel {
public:
    CCarRecord *record1() __asm__("FUN_091f361a");
    CCarRecord *record2() __asm__("FUN_091f362e");
    CCarRecord *record3() __asm__("FUN_091f3642");
    CCarRecord *record4() __asm__("FUN_091f3656");
    CCarRecord *record5() __asm__("FUN_091f366a");
    CCarRecord *record6() __asm__("FUN_091f367e");
    CCarRecord *record7() __asm__("FUN_091f3692");
    CCarRecord *record8() __asm__("FUN_091f36a6");
    CCarRecord *record9() __asm__("FUN_091f36ba");
    CCarRecord *record10() __asm__("FUN_091f36ce");
    CCarRecord *record11() __asm__("FUN_091f36e2");
    CCarRecord *record12() __asm__("FUN_091f36f6");
    CCarRecord *record13() __asm__("FUN_091f370a");

    int m_0[182];
    CCarRecord m_record1;
    int m_732[129];
    CCarRecord m_record2;
    int m_1252[177];
    CCarRecord m_record3;
    int m_1964[143];
    CCarRecord m_record4;
    int m_2540[326];
    CCarRecord m_record5;
    int m_3848[126];
    CCarRecord m_record6;
    int m_4356[111];
    CCarRecord m_record7;
    int m_4804[135];
    CCarRecord m_record8;
    int m_5348[153];
    CCarRecord m_record9;
    int m_5964[153];
    CCarRecord m_record10;
    int m_6580[153];
    CCarRecord m_record11;
    int m_7196[129];
    CCarRecord m_record12;
    int m_7716[129];
    CCarRecord m_record13;
};

class CCarComfortModel {
public:
    CCarRecord *istZuSollReifenDruck() __asm__("FUN_091f3782");
    CCarRecord *rdkStatus() __asm__("FUN_091f3796");
    CCarRecord *rdkIstDruck() __asm__("FUN_091f37aa");
    CCarRecord *rdkSollDruck() __asm__("FUN_091f37be");
    CCarRecord *rdkReifenTemperatur() __asm__("FUN_091f37d2");
    CCarRecord *wischen() __asm__("FUN_091f38ae");
    CCarRecord *zentralVerriegelung() __asm__("FUN_091f38c2");
    CCarRecord *zentralVerriegelungSetup() __asm__("FUN_091f38d6");
    CCarRecord *heckRollo() __asm__("FUN_091f38ea");
    CCarRecord *funkSchluesselMemory() __asm__("FUN_091f39da");
    CCarRecord *frontSitze() __asm__("FUN_091f39ee");
    CCarRecord *fondSitze() __asm__("FUN_091f3a02");
    CCarRecord *sitzSonderPosition() __asm__("FUN_091f3a16");
    CCarRecord *sitzMemoryCodierung() __asm__("FUN_091f3a2a");

    int m_0[2895];
    CCarRecord m_istZuSollReifenDruck;
    int m_11584[111];
    CCarRecord m_rdkStatus;
    int m_12032[195];
    CCarRecord m_rdkIstDruck;
    int m_12816[135];
    CCarRecord m_rdkSollDruck;
    int m_13360[135];
    CCarRecord m_rdkReifenTemperatur;
    int m_13904[1541];
    CCarRecord m_wischen;
    int m_20072[120];
    CCarRecord m_zentralVerriegelung;
    int m_20556[137];
    CCarRecord m_zentralVerriegelungSetup;
    int m_21108[160];
    CCarRecord m_heckRollo;
    int m_21752[2037];
    CCarRecord m_funkSchluesselMemory;
    int m_29904[145];
    CCarRecord m_frontSitze;
    int m_30488[115];
    CCarRecord m_fondSitze;
    int m_30952[130];
    CCarRecord m_sitzSonderPosition;
    int m_31476[132];
    CCarRecord m_sitzMemoryCodierung;
};

class CCarLightModel {
public:
    char *innenLichtConfig() __asm__("FUN_091f37e6");
    char *innenLichtProfil() __asm__("FUN_091f37fa");
    char *innenLichtDaten() __asm__("FUN_091f380e");
    char *comingLeavingTime() __asm__("FUN_091f3822");
    char *fahrlicht() __asm__("FUN_091f3836");

    int m_0[3611];
    char m_innenLichtConfig;
    char m_14445[447];
    char m_innenLichtProfil;
    char m_14893[447];
    char m_innenLichtDaten;
    char m_15341[567];
    char m_comingLeavingTime;
    char m_15909[507];
    char m_fahrlicht;
};

class CCarProperty {
public:
    int m_0;
};

class CCarSuspensionControlModel {
public:
    char *vierCLProfil() __asm__("FUN_091f3746");
    char *vierCLConfig() __asm__("FUN_091f375a");
    char *vierCLSetup() __asm__("FUN_091f376e");

    int m_0[2464];
    char m_vierCLProfil;
    char m_9857[447];
    char m_vierCLConfig;
    char m_10305[703];
    char m_vierCLSetup;
};

class CCarUnitModel {
public:
    CCarProperty *unitDistance() __asm__("FUN_091f399e");
    CCarProperty *unitTime() __asm__("FUN_091f39c6");

    int m_0[7123];
    CCarProperty m_unitDistance;
    int m_28496[233];
    CCarProperty m_unitTime;
};

CCarRecord *CCarClimateModel::record1()
{
    return &m_record1;
}

CCarRecord *CCarClimateModel::record2()
{
    return &m_record2;
}

CCarRecord *CCarClimateModel::record3()
{
    return &m_record3;
}

CCarRecord *CCarClimateModel::record4()
{
    return &m_record4;
}

CCarRecord *CCarClimateModel::record5()
{
    return &m_record5;
}

CCarRecord *CCarClimateModel::record6()
{
    return &m_record6;
}

CCarRecord *CCarClimateModel::record7()
{
    return &m_record7;
}

CCarRecord *CCarClimateModel::record8()
{
    return &m_record8;
}

CCarRecord *CCarClimateModel::record9()
{
    return &m_record9;
}

CCarRecord *CCarClimateModel::record10()
{
    return &m_record10;
}

CCarRecord *CCarClimateModel::record11()
{
    return &m_record11;
}

CCarRecord *CCarClimateModel::record12()
{
    return &m_record12;
}

CCarRecord *CCarClimateModel::record13()
{
    return &m_record13;
}

char *CCarSuspensionControlModel::vierCLProfil()
{
    return &m_vierCLProfil;
}

char *CCarSuspensionControlModel::vierCLConfig()
{
    return &m_vierCLConfig;
}

char *CCarSuspensionControlModel::vierCLSetup()
{
    return &m_vierCLSetup;
}

CCarRecord *CCarComfortModel::istZuSollReifenDruck()
{
    return &m_istZuSollReifenDruck;
}

CCarRecord *CCarComfortModel::rdkStatus()
{
    return &m_rdkStatus;
}

CCarRecord *CCarComfortModel::rdkIstDruck()
{
    return &m_rdkIstDruck;
}

CCarRecord *CCarComfortModel::rdkSollDruck()
{
    return &m_rdkSollDruck;
}

CCarRecord *CCarComfortModel::rdkReifenTemperatur()
{
    return &m_rdkReifenTemperatur;
}

char *CCarLightModel::innenLichtConfig()
{
    return &m_innenLichtConfig;
}

char *CCarLightModel::innenLichtProfil()
{
    return &m_innenLichtProfil;
}

char *CCarLightModel::innenLichtDaten()
{
    return &m_innenLichtDaten;
}

char *CCarLightModel::comingLeavingTime()
{
    return &m_comingLeavingTime;
}

char *CCarLightModel::fahrlicht()
{
    return &m_fahrlicht;
}

CCarRecord *CCarComfortModel::wischen()
{
    return &m_wischen;
}

CCarRecord *CCarComfortModel::zentralVerriegelung()
{
    return &m_zentralVerriegelung;
}

CCarRecord *CCarComfortModel::zentralVerriegelungSetup()
{
    return &m_zentralVerriegelungSetup;
}

CCarRecord *CCarComfortModel::heckRollo()
{
    return &m_heckRollo;
}

CCarProperty *CCarUnitModel::unitDistance()
{
    return &m_unitDistance;
}

CCarProperty *CCarUnitModel::unitTime()
{
    return &m_unitTime;
}

CCarRecord *CCarComfortModel::funkSchluesselMemory()
{
    return &m_funkSchluesselMemory;
}

CCarRecord *CCarComfortModel::frontSitze()
{
    return &m_frontSitze;
}

CCarRecord *CCarComfortModel::fondSitze()
{
    return &m_fondSitze;
}

CCarRecord *CCarComfortModel::sitzSonderPosition()
{
    return &m_sitzSonderPosition;
}

CCarRecord *CCarComfortModel::sitzMemoryCodierung()
{
    return &m_sitzMemoryCodierung;
}
