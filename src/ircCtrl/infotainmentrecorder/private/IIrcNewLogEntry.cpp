#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

#include "framework/core/base/HBError.hpp"
#include "infotainmentrecorder/IIrcNewLogEntry.hpp"
#include "infotainmentrecorder/dev-irc.h"
#include "infotainmentrecorder/private/IrcUtil.hpp"

#define MIN(a, b) ((a) < (b) ? (a) : (b))

namespace GIrc
{
void writeToIrc(SClientToDevIrc* cmd, Int32 dataSize, bool use_timestamp, Int32 timestamp)
{
    Int32 fh = open("/dev/irc", O_WRONLY, 0);
    if (fh != -1)
    {
        if (cmd)
        {
            Int32 cmdSize = dataSize + sizeof(tCommandHeader) + sizeof(UInt32);
            cmd->header.length = cmdSize - sizeof(UInt16);
            cmd->header.command = WriteEntry;
            cmd->header.sequencenumber = 0;
            if (use_timestamp)
                cmd->data.logEntry.timestamp = timestamp & 0xffffff;
            else
                cmd->data.logEntry.timestamp = getHundredthSecond();
            Int32 actWritten;
            Int32 tmpErrno;
            UInt32 count = 0;
            do
            {
                tmpErrno = 0;
                actWritten = write(fh, cmd, cmdSize);
                if (actWritten < 0)
                {
                    ++count;
                    tmpErrno = errno;
                }
            } while (tmpErrno == EINTR && count < 10);
        }
        close(fh);
    }
}

void Exception_LogEntry(char const* taskname, int pid, int ThreadId, char cSignal, void const* InstructionPointer,
    bool use_timestamp, Int32 timestamp)
{
    SClientToDevIrc command;
    int len;
    if (taskname == 0)
    {
        taskname = "";
    }
    command.header.functionId = LogType_Exception;
    memcpy(&command.data.logEntry.data.u8Data[0], &pid, sizeof(pid));
    memcpy(&command.data.logEntry.data.u8Data[4], &ThreadId, sizeof(ThreadId));
    command.data.logEntry.data.u8Data[8] = cSignal;
    memcpy(&command.data.logEntry.data.u8Data[9], &InstructionPointer, sizeof(InstructionPointer));
    len = MIN(strlen(taskname), 40);
    strncpy(reinterpret_cast<char*>(&command.data.logEntry.data.u8Data[13]), taskname, len);
    command.data.logEntry.data.u8Data[13 + len] = 0;
    writeToIrc(&command, len + 14, use_timestamp, timestamp);
}

void Stamp_LogEntry(UInt8 timerid, bool use_timestamp, Int32 timestamp)
{
    SClientToDevIrc command;
    command.header.functionId = LogType_Misc;
    sprintf(reinterpret_cast<char*>(command.data.logEntry.data.u8Data), "Stamp ID %d, %u", timerid, timestamp);
    writeToIrc(&command, strlen(reinterpret_cast<char*>(command.data.logEntry.data.u8Data)) + 1, use_timestamp, timestamp);
}

void Misc_LogEntry(char const* source, char type, char const* message, bool use_timestamp, Int32 timestamp)
{
    SClientToDevIrc command;
    int NofBytes;
    int stringlen;
    command.header.functionId = LogType_Misc;
    command.data.logEntry.data.u8Data[0] = type;
    stringlen = MIN(strlen(source), 3);
    strncpy(reinterpret_cast<char*>(&command.data.logEntry.data.u8Data[1]), source, stringlen);
    NofBytes = stringlen + 1;
    command.data.logEntry.data.u8Data[NofBytes] = 0;
    ++NofBytes;
    stringlen = MIN(strlen(message), 59);
    strncpy(reinterpret_cast<char*>(&command.data.logEntry.data.u8Data[NofBytes]), message, stringlen);
    NofBytes += stringlen;
    command.data.logEntry.data.u8Data[NofBytes] = 0;
    writeToIrc(&command, NofBytes + 1, use_timestamp, timestamp);
}

void Diagnosis_LogEntry(char const* dtcName, UInt8 Status, UInt8 Priority, UInt8 OccurenceCounter, UInt8 UnlearnCounter,
    UInt32 Mileage, UInt8 TimeIndication, char const* DateAndTime, UInt8 LengthIndicatorFreezeFrames,
    char const* ExtendedFreezeFrames, bool use_timestamp, Int32 timestamp)
{
    SClientToDevIrc command;
    int len;
    HB_CHEAP_ASSERT(dtcName != 0 && DateAndTime != 0 && ExtendedFreezeFrames != 0)
    {
        UInt8* data = command.data.logEntry.data.u8Data;
        command.header.functionId = LogType_Diagnosis;
        len = 3;
        memcpy(data, dtcName, len);
        data[len++] = Status;
        data[len++] = Priority;
        data[len++] = OccurenceCounter;
        data[len++] = UnlearnCounter;
        memcpy(data + len, &Mileage, sizeof(Mileage));
        len += sizeof(Mileage);
        data[len++] = TimeIndication;
        memcpy(data + len, DateAndTime, 5);
        len += 5;
        data[len++] = LengthIndicatorFreezeFrames;
        memcpy(data + len, ExtendedFreezeFrames, LengthIndicatorFreezeFrames);
        writeToIrc(&command, len + LengthIndicatorFreezeFrames, use_timestamp, timestamp);
    }
}

void Nav_FaultyETCGate_LogEntry(bool use_timestamp, Int32 timestamp)
{
    SClientToDevIrc command;
    char const faultyGate[] = "faulty ETC gate";
    int len;
    command.header.functionId = LogType_Misc;
    len = strlen(faultyGate);
    strncpy(reinterpret_cast<char*>(command.data.logEntry.data.u8Data), faultyGate, len);
    writeToIrc(&command, len, use_timestamp, timestamp);
}
}
