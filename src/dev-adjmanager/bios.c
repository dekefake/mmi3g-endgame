#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "adjblock.h"
#include "flash.h"
#include "util.h"

unsigned *crcTable = NULL;
bios_header_t biosRam = { { 0 } };
unsigned long biosFlash = 0;
adj_vars_t adjVars = { 0 };
adj_header_t adjHeader = { 0 };
unsigned long adjBlock = 0;

int readBiosHeaderCrc(void)
{
    char magic[8];
    unsigned value, stored, end, size;
    unsigned char *buf;

    biosFlash = -1;
    if (verbose > 1)
        printf("** read_BiosHeaderCRC: Search MagigPattern using DEFs \n");
    for (value = flashSize - sectorSize; value != 0; value -= sectorSize) {
        if (flashRawIo(0, FLASH_READ, value, sizeof(magic), (unsigned)magic) != 0)
            return ADJ_FLASH_ERROR;
        if (memcmp(BIOS_MAGIC, magic, sizeof(magic)) == 0) {
            biosFlash = value;
            break;
        }
        if (flashRawIo(0, FLASH_READ, value + 16, sizeof(magic), (unsigned)magic) != 0)
            return ADJ_FLASH_ERROR;
        if (memcmp(BIOS_MAGIC, magic, sizeof(magic)) == 0) {
            biosFlash = value + 16;
            break;
        }
    }
    if ((int)biosFlash == 0 || (int)biosFlash == -1) {
        if (verbose > 1)
            printf("** read_BiosHeaderCRC: Magic Pattern not found \n");
        return ADJ_NO_HEADER;
    }
    if (verbose > 1)
        printf("** read_BiosHeaderCRC: BiosBlock found at         0x%08X \n", (unsigned)biosFlash);
    if (flashRawIo(0, FLASH_READ, biosFlash, sizeof(biosRam), (unsigned)&biosRam) != 0)
        return ADJ_FLASH_ERROR;
    if (verbose > 1)
        printf("** read_BiosHeaderCRC: read in bios header ready \n");
    value = readLong(&biosRam.loaderSize);
    end = biosFlash + value - 4;
    size = end - biosFlash - 16;
    if (verbose > 1)
        printf("** read_BiosHeaderCRC: BiosHeaderRam.bloader_addr 0x%08X \n", value);
    if (verbose > 1)
        printf("** read_BiosHeaderCRC: BiosHeaderFlash            0x%08X \n", (unsigned)biosFlash);
    if (verbose > 1)
        printf("** read_BiosHeaderCRC: AddrCheckSumFlash          0x%08X \n", end);
    buf = malloc(size);
    if (buf == NULL)
        return ADJ_NO_HEADER;
    value = 24;
    if (flashRawIo(0, FLASH_READ, biosFlash, 24, (unsigned)buf) != 0) {
        free(buf);
        return ADJ_FLASH_ERROR;
    }
    stored = end - biosFlash - 40;
    if (flashRawIo(0, FLASH_READ, biosFlash + 40, stored, (unsigned)(buf + value)) != 0) {
        free(buf);
        return ADJ_FLASH_ERROR;
    }
    if (crcCalc(buf, size, &value) != 0) {
        free(buf);
        return ADJ_FAILED;
    }
    if (flashRawIo(0, FLASH_READ, end, sizeof(stored), (unsigned)&stored) != 0) {
        free(buf);
        return ADJ_FLASH_ERROR;
    }
    stored = readLong(&stored);
    if (verbose > 1)
        printf("** read_BiosHeaderCRC: Checksum calculated:       0x%08X \n", value);
    if (verbose > 1)
        printf("** read_BiosHeaderCRC: Checksum in Flash:         0x%08X \n", stored);
    free(buf);
    if (value != stored)
        return ADJ_NO_HEADER;
    return 0;
}

int readHeader(adj_header_t *header, unsigned addr)
{
    if (header == NULL) {
        if (verbose > 1)
            printf("** check_FoundBlockCRC: Param Destination given as null pointer \n");
        return ADJ_FAILED;
    }
    if (verbose > 1)
        printf("** readHeader: read header of adjust block \n");
    if (flashRawIo(0, FLASH_READ, addr, sizeof(*header), (unsigned)header) != 0)
        return ADJ_FLASH_ERROR;
    header->flags = readLong((unsigned *)&header->flags);
    header->length = readLong((unsigned *)&header->length);
    header->next = readLong((unsigned *)&header->next);
    return 0;
}

static int formatAdjData(adj_vars_t *vars)
{
    unsigned size, sector, start, end, adjStart, firstSector, before, behind, sectors, bios, i;
    char *buf = NULL;

    if (vars == NULL)
        return ADJ_FAILED;
    vars->mode = 4;
    if (readBiosHeaderCrc() != 0)
        return ADJ_NO_BLOCK;
    bios = biosFlash;
    adjStart = readLong((unsigned *)&biosRam.adjustOffset) + biosFlash;
    vars->biosEnd = readLong((unsigned *)&biosRam.biosSize) + biosFlash;
    start = bios;
    end = start + sectorSize;
    if (verbose > 1)
        printf("** FormatAdjData: start of bios block:             0x%08X\n", start);
    if (verbose > 1)
        printf("** FormatAdjData: start of adj data:               0x%08X\n", adjStart);
    if (verbose > 1)
        printf("** FormatAdjData: last address of bios block:      0x%08X\n", vars->biosEnd - 1);
    while (end <= adjStart) {
        start = end;
        end += sectorSize;
        if (end > flashSize + flashBaseAddr - 1)
            return ADJ_FAILED;
    }
    firstSector = start;
    before = adjStart - firstSector;
    sectors = 1;
    if (end < vars->biosEnd) {
        do {
            start = end;
            end += sectorSize;
            sectors++;
            if (end > flashSize + flashBaseAddr - 1)
                return ADJ_FAILED;
        } while (end < vars->biosEnd);
    }
    behind = end - vars->biosEnd;
    start = firstSector;
    if (verbose > 1)
        printf("** FormatAdjData: StartSector:       0x%08X\n", firstSector);
    if (verbose > 1)
        printf("** FormatAdjData: number of Sectors: 0x%08X\n", sectors);
    if (verbose > 1)
        printf("** FormatAdjData: other data before: 0x%08X\n", before);
    if (verbose > 1)
        printf("** FormatAdjData: other data behind: 0x%08X\n", behind);
    sector = 1;
    size = 4;
    if (before + behind != 0) {
        if (sectors == 1)
            size = before + behind;
        else if (sectors > 1) {
            size = before;
            if (behind > before)
                size = behind;
        }
    }
    if (verbose > 1)
        printf("** FormatAdjData: memory needed for backups    0x%08X\n", size);
    if (size != 0) {
        buf = malloc(size);
        if (buf == NULL)
            return ADJ_FAILED;
        if (verbose > 1)
            printf("** FormatAdjData: allocated mem at:            0x%08X\n", (unsigned)buf);
    }
    i = 0;
    if (size != 0) {
        if (before != 0) {
            if (flashRawIo(0, FLASH_READ, firstSector, before, (unsigned)buf) != 0) {
                free(buf);
                return ADJ_FLASH_ERROR;
            }
        }
        if (sectors == 1 && behind != 0) {
            if (flashRawIo(0, FLASH_READ, firstSector + sectorSize - behind, behind, (unsigned)(buf + before)) != 0) {
                free(buf);
                return ADJ_FLASH_ERROR;
            }
        }
    }
    if (flashRawIo(0, FLASH_ERASE, firstSector / sectorSize, 1, 0) != 0) {
        if (size != 0)
            free(buf);
        if (verbose > 1)
            printf("** FormatAdjData: error with flashio sec erase \n");
        return ADJ_FLASH_ERROR;
    }
    if (size != 0) {
        if (before != 0) {
            if (flashRawIo(0, FLASH_WRITE, firstSector, before, (unsigned)buf) != 0) {
                if (verbose > 1)
                    printf("** FormatAdjData: error with flashio write \n");
                free(buf);
                return ADJ_FLASH_ERROR;
            }
        }
        if (sectors == 1 && behind != 0) {
            if (flashRawIo(0, FLASH_WRITE, firstSector + sectorSize - behind, behind, (unsigned)(buf + before)) != 0) {
                if (verbose > 1)
                    printf("** FormatAdjData: error with flashio write \n");
                free(buf);
                return ADJ_FLASH_ERROR;
            }
            free(buf);
            return 0;
        }
    }
    if (sectors > 2) {
        if (verbose > 1)
            printf("** FormatAdjData: Format sectors between \n");
        for (i = sector; i < sectors - 1; i++) {
            sector++;
            start += sectorSize;
            if (flashRawIo(0, FLASH_ERASE, start / sectorSize, 1, 0) != 0) {
                if (size != 0)
                    free(buf);
                if (verbose > 1)
                    printf("** FormatAdjData: error with flashio sec erase \n");
                return ADJ_FLASH_ERROR;
            }
        }
    }
    if (sectors > 1) {
        if (verbose > 1)
            printf("** FormatAdjData: Format more than 1 block \n");
        sector++;
        start += sectorSize;
    }
    if (sector == sectors) {
        if (sector != 1) {
            if (behind != 0) {
                if (flashRawIo(0, FLASH_READ, start + sectorSize - behind, behind, (unsigned)buf) != 0) {
                    free(buf);
                    return ADJ_FLASH_ERROR;
                }
            }
            if (flashRawIo(0, FLASH_ERASE, start / sectorSize, 1, 0) != 0) {
                if (verbose > 1)
                    printf("** FormatAdjData: error with flashio sec erase \n");
                if (size != 0)
                    free(buf);
                return ADJ_FLASH_ERROR;
            }
        }
        if (behind != 0) {
            if (flashRawIo(0, FLASH_WRITE, start + sectorSize - behind, behind, (unsigned)buf) != 0) {
                if (verbose > 1)
                    printf("** FormatAdjData: error with flashio write \n");
                free(buf);
                return ADJ_FLASH_ERROR;
            }
        }
    }
    if (size != 0)
        free(buf);
    return 0;
}

int bcRestoreAdjustData(unsigned char *data, unsigned size, int fromRam)
{
    int status;
    unsigned needed, available, i;
    unsigned char *buf, *dst, *src;

    status = readBiosHeaderCrc();
    if (status != 0)
        return status;
    adjVars.reqSize = size;
    needed = size & 3;
    if (needed != 0)
        needed = 4 - needed;
    adjVars.workSize = size + needed;
    needed = adjVars.workSize + sizeof(adjHeader);
    available = readLong((unsigned *)&biosRam.biosSize) - readLong((unsigned *)&biosRam.adjustOffset);
    if (verbose > 1)
        printf("** bcRestoreAdjustData: flash memory needed      0x%08X \n", needed);
    if (verbose > 1)
        printf("** bcRestoreAdjustData: flash memory availabe    0x%08X \n", available);
    if (needed > available)
        return ADJ_TOO_LARGE;
    formatAdjData(&adjVars);
    adjVars.headerAct = readLong((unsigned *)&biosRam.adjustOffset) + biosFlash;
    adjVars.addrAct = adjVars.headerAct + sizeof(adjHeader);
    adjHeader.flags = 0xfdfffffd;
    adjHeader.flags = readLong((unsigned *)&adjHeader.flags);
    adjHeader.length = readLong(&adjVars.reqSize);
    adjHeader.next = -1;
    buf = malloc(adjVars.workSize + sizeof(adjHeader));
    if (buf == NULL)
        return ADJ_FAILED;
    src = (unsigned char *)&adjHeader;
    dst = buf;
    for (i = 0; i < sizeof(adjHeader); i++)
        *dst++ = *src++;
    if (fromRam == 1) {
        src = data;
        if (verbose > 1)
            printf("  SourceAddr = 0x%08X    &SourceAddr = 0x%08X  \n", (unsigned)data, (unsigned)&data);
        if (verbose > 1)
            printf("  &DataSrc   = 0x%08X    *DataSrc    = 0x%08X \n", (unsigned)&src, *src);
        for (i = 0; i < size; i++)
            *dst++ = *src++;
        needed = adjVars.workSize - adjVars.reqSize;
        if (needed != 0) {
            for (i = 0; i < needed; i++)
                *dst++ = 0xff;
        }
    } else {
        if (flashRawIo(0, FLASH_READ, (unsigned)data, adjVars.workSize, (unsigned)(buf + sizeof(adjHeader))) != 0) {
            free(buf);
            return ADJ_FLASH_ERROR;
        }
    }
    if (verbose > 1)
        printf("** bcRestoreAdjustData: start of adj block at   %08X \n", adjVars.addrAct);
    if (verbose > 1)
        printf("** bcRestoreAdjustData: buffer in RAM at        %08X \n", (unsigned)buf);
    if (verbose > 1)
        printf("** bcRestoreAdjustData: given block size        %08X \n", adjVars.reqSize);
    if (verbose > 1)
        printf("** bcRestoreAdjustData: work size for new block %08X \n", adjVars.workSize);
    if (verbose > 1)
        printf("** bcRestoreAdjustData: programming new adj data block now \n");
    if (flashRawIo(0, FLASH_WRITE, adjVars.headerAct, adjVars.workSize + sizeof(adjHeader), (unsigned)buf) != 0) {
        if (verbose > 1)
            printf("** bcRestoreAdjustData: error with flashio write \n");
        free(buf);
        return ADJ_FLASH_ERROR;
    }
    free(buf);
    if (verbose > 1)
        printf("** bcRestoreAdjustData: end of adj data restore \n");
    return 0;
}

static int checkFoundBlockCrc(adj_vars_t *vars)
{
    unsigned value, stored;
    unsigned *buf;

    if (vars == NULL) {
        if (verbose > 1)
            printf("** check_FoundBlockCRC: Param Destination given as null pointer \n");
        return ADJ_FAILED;
    }
    if (verbose > 1)
        printf("** check_FoundBlockCRC: checking crc of found block \n");
    if (vars->sizeAct == 0)
        return ADJ_FAILED;
    value = vars->sizeAct & 3;
    if (value != 0)
        value = 4 - value;
    value = vars->sizeAct + value;
    buf = malloc(value);
    if (buf == NULL)
        return ADJ_FAILED;
    if (verbose > 1)
        printf("** check_FoundBlockCRC: AdjVars->AdjAddrAct:    0x%08X \n", vars->addrAct);
    if (verbose > 1)
        printf("** check_FoundBlockCRC: AdjVars->ActSize:       0x%08X \n", vars->sizeAct);
    if (verbose > 1)
        printf("** check_FoundBlockCRC: AdjVars->WorkSize:      0x%08X \n", value);
    if (verbose > 1)
        printf("** check_FoundBlockCRC: AdjVars->addr:          0x%08X \n", (unsigned)buf);
    if (flashRawIo(0, FLASH_READ, vars->addrAct, value, (unsigned)buf) != 0) {
        free(buf);
        return ADJ_FLASH_ERROR;
    }
    if (crcCalc((unsigned char *)(buf + 1), vars->sizeAct - 4, &value) != 0) {
        free(buf);
        return ADJ_FAILED;
    }
    stored = *buf;
    free(buf);
    if (verbose > 1)
        printf("** check_FoundBlockCRC: Checksum calculated:    0x%08X \n", value);
    if (verbose > 1)
        printf("** check_FoundBlockCRC: Checksum in Flash:      0x%08X \n", stored);
    if (value != stored) {
        stored = readLong(&stored);
        if (value != stored)
            return ADJ_NO_HEADER;
        if (verbose > 1)
            printf("** not native endianess \n");
    } else {
        if (verbose > 1)
            printf("** native endianess \n");
    }
    return 0;
}

static unsigned getAdrValidAdjBlock(adj_vars_t *vars)
{
    int found;

    if (vars == NULL)
        return ADJ_NO_BLOCK;
    vars->mode = 1;
    vars->sizeAct = 0;
    vars->sizeNext = 0;
    vars->status = 0;
    if (readBiosHeaderCrc() != 0)
        return ADJ_NO_BLOCK;
    adjBlock = readLong((unsigned *)&biosRam.adjustOffset) + biosFlash;
    vars->biosEnd = readLong((unsigned *)&biosRam.biosSize) + biosFlash;
    if (verbose > 1)
        printf("** Get_AdrValidAdjBlock: MagicPattern found at:           0x%08X\n", (unsigned)biosFlash);
    if (verbose > 1)
        printf("** Get_AdrValidAdjBlock: Last Addr of BiosBlock at:       0x%08X\n", vars->biosEnd - 1);
    do {
        readHeader(&adjHeader, adjBlock);
        if (verbose > 1)
            printf("** Get_AdrValidAdjBlock: Test Adj Data Block at:          0x%08X\n", adjBlock);
        if (verbose > 1)
            printf("** Get_AdrValidAdjBlock: Header->Flags:                   0x%08X\n", adjHeader.flags);
        if (verbose > 1)
            printf("** Get_AdrValidAdjBlock: Header->Offset_of_next:          0x%08X\n", adjHeader.next);
        if ((adjHeader.flags & 1) != 0) {
            if ((adjHeader.flags & 2) != 0) {
                if (verbose > 1)
                    printf("** Get_AdrValidAdjBlock: Found Valid but unformatted Block at: 0x%08X\n", adjBlock);
                vars->headerAct = adjBlock;
                vars->sizeAct = adjHeader.length;
                vars->addrAct = vars->headerAct + sizeof(adjHeader);
                vars->status = 4;
                found = 1;
            } else {
                if (verbose > 1)
                    printf("** Get_AdrValidAdjBlock: Found Valid Block at:            0x%08X\n", adjBlock);
                if (adjHeader.next == -1) {
                    vars->headerAct = adjBlock;
                    vars->sizeAct = adjHeader.length;
                    vars->status = 0;
                    vars->addrAct = vars->headerAct + sizeof(adjHeader);
                    if (vars->sizeAct >= vars->biosEnd - vars->addrAct) {
                        if (verbose > 1)
                            printf("** Get_AdrValidAdjBlock: found block too large for BiosPacket \n");
                        vars->status |= 0x2d000000;
                        found = 2;
                    } else {
                        vars->status = checkFoundBlockCrc(vars);
                        found = 1;
                    }
                } else {
                    if (verbose > 1)
                        printf("** Get_AdrValidAdjBlock: Valid Block with offset to next at:  0x%08X\n", adjBlock);
                    adjBlock += adjHeader.next;
                    readHeader(&adjHeader, adjBlock);
                    vars->sizeNext = adjHeader.length;
                    vars->headerNext = adjBlock;
                    vars->addrNext = vars->headerNext + sizeof(adjHeader);
                    if ((adjHeader.flags & 1) != 0) {
                        if ((adjHeader.flags & 2) != 0)
                            vars->status = 0x40;
                        else
                            vars->status = 0x10;
                    } else {
                        vars->status = 0x20;
                    }
                    found = 1;
                }
            }
        } else {
            if (adjHeader.next == -1) {
                vars->headerAct = adjBlock;
                vars->status = 0x400;
                vars->addrAct = vars->headerAct + sizeof(adjHeader);
                found = 2;
            } else if (vars->addrAct + adjHeader.next > vars->biosEnd
                       || vars->addrAct + adjHeader.next <= vars->addrAct) {
                vars->headerAct = adjBlock;
                vars->status = 0x400;
                vars->addrAct = vars->headerAct + sizeof(adjHeader);
                found = 2;
            } else {
                adjBlock += adjHeader.next;
                found = 0;
            }
        }
    } while (!found);
    if (found == 2)
        return ADJ_NO_BLOCK;
    vars->addrAct = adjBlock + sizeof(adjHeader);
    if (vars->status != 4) {
        if (vars->addrAct + adjHeader.length > vars->biosEnd
            || vars->addrAct + adjHeader.length <= vars->addrAct)
            vars->status = 0x100;
    }
    if (vars->status == 4 || vars->status == 0)
        vars->mode = 2;
    if (vars->status != 0)
        vars->status |= 0x2d000000;
    return vars->status;
}

int bcGetAdjustInfo(unsigned *start, unsigned *length)
{
    if (start == NULL) {
        if (verbose > 1)
            printf("** bcGetAdjustInfo: Param AdjStart given as null pointer\n");
        return 1;
    }
    if (length == NULL) {
        if (verbose > 1)
            printf("** bcGetAdjustInfo: Param AdjLength given as null pointer\n");
        return 1;
    }
    *start = 0;
    *length = 0;
    if (verbose > 1)
        printf("** bcGetAdjInfo: &AdjStart:  0x%08X \n", (unsigned)start);
    if (verbose > 1)
        printf("** bcGetAdjInfo: &AdjLength: 0x%08X \n", (unsigned)length);
    if (verbose > 1)
        printf("** bcGetAdjInfo: Calling Get_AdrValidAdjBlock\n");
    adjVars.status = getAdrValidAdjBlock(&adjVars);
    if (adjVars.status != 0) {
        if (verbose > 1)
            printf("** bcGetAdjustInfo: error searching start of adjust data\n");
        return 1;
    }
    *start = adjVars.addrAct;
    *length = adjVars.sizeAct;
    return 0;
}

int bcGetBiosPacketInfo(char *info)
{
    char text[128];
    unsigned i, len;
    int found;

    if (info == NULL) {
        if (verbose > 1)
            printf("** bcGetBiosPacketInfo: error - InfoStr given as null pointer \n");
        return 1;
    }
    if (readBiosHeaderCrc() != 0) {
        if (verbose > 1)
            printf("** bcGetBiosPacketInfo: error - wrong checksum in header \n");
    }
    i = biosFlash;
    if (i == -1) {
        if (verbose > 1)
            printf("** bcGetBiosPacketInfo: error - pattern for BIOS-packet not found \n");
        strcpy(text, "no BiosPacket found");
        strcpy(info, text);
        return ADJ_NO_HEADER;
    }
    if (flashRawIo(0, FLASH_READ, i + 96, sizeof(text), (unsigned)text) != 0) {
        if (verbose > 1)
            printf("** bcGetBiosPacketInfo: error - reading info header from flash \n");
        strcpy(text, "error reading BiosPacketInfo from Flash");
        strcpy(info, text);
        return ADJ_FLASH_ERROR;
    }
    found = 0;
    for (i = 0; i < sizeof(text); i++) {
        if (text[i] == 0) {
            found = 1;
            len = i;
            break;
        }
    }
    if (!found) {
        if (verbose > 1)
            printf("** bcGetBiosPacketInfo: no packet info found \n");
        strcpy(text, "no valid BiosPacketInfo found");
        strcpy(info, text);
        return 1;
    }
    if (verbose > 1)
        printf("** bcGetBiosPacketInfo: valid packet info was found\n");
    for (i = 0; i < len; i++) {
        if (text[i] < ' ')
            text[i] = '_';
        if (text[i] == 127)
            text[i] = '_';
    }
    strcpy(info, text);
    if (verbose > 1)
        printf("** bcGetBiosPacketInfo: %s\n", text);
    return 0;
}
