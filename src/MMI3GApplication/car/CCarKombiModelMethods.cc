/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarKombiModel {
public:
    char *sia() __asm__("FUN_091e460a");
    char *bordComputerAnzeige() __asm__("FUN_091f38fe");
    char *geschwindigkeitsWarnung() __asm__("FUN_091f3926");
    char *bordComputerEinheiten() __asm__("FUN_091f393a");
    char *datum() __asm__("FUN_091f394e");
    char *zeit() __asm__("FUN_091f3962");
    char *uhrConfig() __asm__("FUN_091f3976");
    char *siaDaten() __asm__("FUN_091f398a");

private:
    int m_0[5980];
    char m_bordComputerAnzeige;
    char m_23921[1339];
    char m_geschwindigkeitsWarnung;
    char m_25261[491];
    char m_bordComputerEinheiten;
    char m_25753[591];
    char m_datum;
    char m_26345[495];
    char m_zeit;
    char m_26841[243];
    char m_sia;
    char m_27085[295];
    char m_uhrConfig;
    char m_27381[567];
    char m_siaDaten;
};

char *CCarKombiModel::sia()
{
    return &m_sia;
}

char *CCarKombiModel::bordComputerAnzeige()
{
    return &m_bordComputerAnzeige;
}

char *CCarKombiModel::geschwindigkeitsWarnung()
{
    return &m_geschwindigkeitsWarnung;
}

char *CCarKombiModel::bordComputerEinheiten()
{
    return &m_bordComputerEinheiten;
}

char *CCarKombiModel::datum()
{
    return &m_datum;
}

char *CCarKombiModel::zeit()
{
    return &m_zeit;
}

char *CCarKombiModel::uhrConfig()
{
    return &m_uhrConfig;
}

char *CCarKombiModel::siaDaten()
{
    return &m_siaDaten;
}
