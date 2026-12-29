/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBSqlMetadataC1Ev=0x08324444 _ZN14CHBSqlMetadataC1Eiii=0x0832445a _ZN14CHBSqlSettingsC1Ev=0x0832446e */

class CHBSqlMetadata {
public:
    CHBSqlMetadata();
    CHBSqlMetadata(int value1, int value2, int value3);

    int m_0;
    int m_4;
    int m_8;
};

class CHBSqlSettings {
public:
    CHBSqlSettings();

    int m_0;
    int m_synchronous;
    int m_8;
    int m_12;
    int m_16;
};

CHBSqlMetadata::CHBSqlMetadata()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CHBSqlMetadata::CHBSqlMetadata(int value1, int value2, int value3)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = value3;
}

CHBSqlSettings::CHBSqlSettings()
{
    m_synchronous = 3;
    m_0 = 0;
    m_8 = -1;
    m_12 = -1;
    m_16 = 0;
}
