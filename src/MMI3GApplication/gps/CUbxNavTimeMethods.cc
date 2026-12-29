/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SUbxNavSatellitesData;
class SUbxNavSolutionData;
class SUbxNavTimeData;
class SUbxNavVelocityData;

class CUbxNavSatellites {
public:
    int getAmount() const __asm__("FUN_08e79008");

    int m_0;
    SUbxNavSatellitesData *m_4;
};

class CUbxNavSolution {
public:
    unsigned getFlags() const __asm__("FUN_08e78c80");
    int getFixType() const __asm__("FUN_08e78c96");

    int m_0;
    SUbxNavSolutionData *m_4;
};

class CUbxNavTime {
public:
    short getMonth() const __asm__("FUN_08e78d5c");
    short getDay() const __asm__("FUN_08e78d72");
    short getHours() const __asm__("FUN_08e78d88");
    short getMinutes() const __asm__("FUN_08e78d9e");
    short getSeconds() const __asm__("FUN_08e78db4");

    int m_0;
    SUbxNavTimeData *m_4;
};

class CUbxNavVelocity {
public:
    int getNorthVelocity() const __asm__("FUN_08e78e6c");
    int getEastVelocity() const __asm__("FUN_08e78e84");
    int getDownVelocity() const __asm__("FUN_08e78e9c");
    int getSpeed() const __asm__("FUN_08e78eb4");

    int m_0;
    SUbxNavVelocityData *m_4;
};

class SUbxNavSatellitesData {
public:
    int m_0;
    unsigned char m_4;
};

class SUbxNavSolutionData {
public:
    short m_0[5];
    unsigned char m_10;
    unsigned char m_11;
};

class SUbxNavTimeData {
public:
    short m_0[7];
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;
    unsigned char m_18;
};

class SUbxNavVelocityData {
public:
    int m_0;
    unsigned char m_4;
    char m_5[3];
    unsigned char m_8;
    char m_9[3];
    unsigned char m_12;
    char m_13[3];
    unsigned char m_16;
};

int readSigned(const unsigned char *data) __asm__("FUN_08e7d1a0");

unsigned CUbxNavSolution::getFlags() const
{
    return m_4->m_11;
}

int CUbxNavSolution::getFixType() const
{
    return m_4->m_10;
}

short CUbxNavTime::getMonth() const
{
    return m_4->m_14;
}

short CUbxNavTime::getDay() const
{
    return m_4->m_15;
}

short CUbxNavTime::getHours() const
{
    return m_4->m_16;
}

short CUbxNavTime::getMinutes() const
{
    return m_4->m_17;
}

short CUbxNavTime::getSeconds() const
{
    return m_4->m_18;
}

int CUbxNavVelocity::getNorthVelocity() const
{
    return readSigned(&m_4->m_4);
}

int CUbxNavVelocity::getEastVelocity() const
{
    return readSigned(&m_4->m_8);
}

int CUbxNavVelocity::getDownVelocity() const
{
    return readSigned(&m_4->m_12);
}

int CUbxNavVelocity::getSpeed() const
{
    return readSigned(&m_4->m_16);
}

int CUbxNavSatellites::getAmount() const
{
    return m_4->m_4;
}
