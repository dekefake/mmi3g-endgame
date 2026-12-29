/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CHddTimingSettingsC1Ev=0x08539918 _ZN17CHddDriveSettingsC1Ev=0x085366ec _ZN18CHddIdentificationC2ERKS_=0x085398c8 _ZN17CHddDriveIdentityC1ERKS_=0x08536cd8 */

class CHddIdentification {
public:
    CHddIdentification(const CHddIdentification &other);

    int m_0;
};

class CHddDriveIdentity : public CHddIdentification {
public:
    CHddDriveIdentity(const CHddDriveIdentity &other);
};

class CHddTimingSettings {
public:
    CHddTimingSettings();

    int m_0;
};

class CHddDriveSettings {
public:
    CHddDriveSettings();

    int m_0[40];
    CHddTimingSettings m_160;
};

CHddDriveSettings::CHddDriveSettings()
{
}

CHddDriveIdentity::CHddDriveIdentity(const CHddDriveIdentity &other)
    : CHddIdentification(other)
{
}
