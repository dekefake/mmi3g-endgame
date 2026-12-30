/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
template <class Result, class Index, class Value>
inline Result readTableEntry(const char *data, unsigned index, const char *table)
{
    return (Result)((const Value *)table)[((const Index *)data)[index]];
}

template <class Result, class Value>
inline Result readEntry(const char *data, unsigned index)
{
    return (Result)((const Value *)data)[index];
}

template <class Result, int bits>
inline Result readPackedValue(const char *data, unsigned index)
{
    unsigned position = index * bits;
    unsigned shift = 32 - bits - (position & 7);
    unsigned value = (unsigned char)data[position >> 3];
    value <<= shift;
    return (Result)(value >> (32 - bits));
}

#define TABLE_READER(name, symbol, Result, Index, Value)                                \
    Result name(const char *data, unsigned index, const char *table) __asm__(symbol); \
    Result name(const char *data, unsigned index, const char *table)                  \
    {                                                                                  \
        return readTableEntry<Result, Index, Value>(data, index, table);              \
    }

#define PACKED_READER(name, symbol, Result, bits)                 \
    Result name(const char *data, unsigned index) __asm__(symbol); \
    Result name(const char *data, unsigned index)                  \
    {                                                              \
        return readPackedValue<Result, bits>(data, index);         \
    }

#define READER(name, symbol, Result, Value)                        \
    Result name(const char *data, unsigned index) __asm__(symbol); \
    Result name(const char *data, unsigned index)                  \
    {                                                              \
        return readEntry<Result, Value>(data, index);              \
    }

PACKED_READER(readUnsignedPairHeight, "FUN_0935539e", short, 2)
PACKED_READER(readUnsignedNibbleHeight, "FUN_093553c8", short, 4)
PACKED_READER(readUnsignedPairError, "FUN_09355836", unsigned short, 2)
PACKED_READER(readUnsignedNibbleError, "FUN_09355860", unsigned short, 4)

READER(readUnsignedLongHeight, "FUN_0935541a", short, unsigned int)
READER(readLongHeight, "FUN_093554e6", short, int)

TABLE_READER(readPackedHeightByByte, "FUN_09355556", int, unsigned char, int)
TABLE_READER(readUnsignedWordHeightByByte, "FUN_09355586", short, unsigned char, unsigned short)
TABLE_READER(readUnsignedLongHeightByByte, "FUN_0935559e", short, unsigned char, unsigned int)
TABLE_READER(readUnsignedQuadHeightByByte, "FUN_093555b6", short, unsigned char, unsigned long long)
TABLE_READER(readWordHeightByByte, "FUN_093555e6", short, unsigned char, short)
TABLE_READER(readLongHeightByByte, "FUN_093555fe", short, unsigned char, int)
TABLE_READER(readQuadHeightByByte, "FUN_09355616", short, unsigned char, long long)

TABLE_READER(readPackedHeightByWord, "FUN_09355680", int, unsigned short, int)
TABLE_READER(readUnsignedWordHeightByWord, "FUN_093556b4", short, unsigned short, unsigned short)
TABLE_READER(readUnsignedLongHeightByWord, "FUN_093556ce", short, unsigned short, unsigned int)
TABLE_READER(readUnsignedQuadHeightByWord, "FUN_093556e8", short, unsigned short, unsigned long long)
TABLE_READER(readWordHeightByWord, "FUN_0935571c", short, unsigned short, short)
TABLE_READER(readLongHeightByWord, "FUN_09355736", short, unsigned short, int)
TABLE_READER(readQuadHeightByWord, "FUN_09355750", short, unsigned short, long long)

TABLE_READER(readPackedErrorByByte, "FUN_093559fe", int, unsigned char, int)
TABLE_READER(readUnsignedWordErrorByByte, "FUN_09355a2e", unsigned short, unsigned char, unsigned short)
TABLE_READER(readUnsignedLongErrorByByte, "FUN_09355a48", unsigned short, unsigned char, unsigned int)
TABLE_READER(readUnsignedQuadErrorByByte, "FUN_09355a62", unsigned short, unsigned char, unsigned long long)
TABLE_READER(readWordErrorByByte, "FUN_09355a96", unsigned short, unsigned char, short)
TABLE_READER(readLongErrorByByte, "FUN_09355ab0", unsigned short, unsigned char, int)
TABLE_READER(readQuadErrorByByte, "FUN_09355aca", unsigned short, unsigned char, long long)

TABLE_READER(readPackedErrorByWord, "FUN_09355b38", int, unsigned short, int)
TABLE_READER(readUnsignedWordErrorByWord, "FUN_09355b6c", unsigned short, unsigned short, unsigned short)
TABLE_READER(readUnsignedLongErrorByWord, "FUN_09355b88", unsigned short, unsigned short, unsigned int)
TABLE_READER(readUnsignedQuadErrorByWord, "FUN_09355ba4", unsigned short, unsigned short, unsigned long long)
TABLE_READER(readWordErrorByWord, "FUN_09355bdc", unsigned short, unsigned short, short)
TABLE_READER(readLongErrorByWord, "FUN_09355bf8", unsigned short, unsigned short, int)
TABLE_READER(readQuadErrorByWord, "FUN_09355c14", unsigned short, unsigned short, long long)
