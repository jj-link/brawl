#include <types.h>
#pragma force_active on

typedef struct MessageRange {
    s32 offset;
    s32 length;
} MessageRange;

typedef struct Message {
    u32 id;
    u32 flags;
    s32 length;
    u8 pad0C[4];
    s32 bodyOffset;
    u32 tag;
    u32 command;
    u8 pad1C[0xC];
    u32 address;
    u8 pad2C[0x14];
    MessageRange subject;
    MessageRange body;
    u8 pad50[0x18];
    MessageRange attachments[2];
    u8 pad78[0x51];
    u8 attachmentCount;
    u8 padCA[2];
    u32 options;
    const char *extraHeaders;
    s32 extraLength;
    u8 padD8[0x14];
    u32 dwcId;
    u32 icon;
} Message;

extern void fn_80397610(void *, const char *);
extern s32 fn_80397640(const void *);
extern s32 fn_80397664(const void *, s32);
extern void fn_80397748(void *, s32, s32);
extern void fn_803977C8(void *, const void *);
extern void fn_80397818(void *, const void *, s32);
extern s32 fn_80397DE0(void *, const char *, ...);
extern s32 fn_80398680(void *);
extern s32 fn_80398BD8(const void *, s32, void *);
extern void fn_803995F8(MessageRange *);
extern char *fn_80399A4C(void);
extern void fn_80399CB8(void *);
extern void fn_8039A33C(s32);
extern void fn_8039A534(s32);
extern s32 fn_8039B870(s32, void *, u32 *);
extern s32 fn_8039BA88(void *);
extern void fn_8039BB3C(void *, s32, u32);
extern s32 fn_8039BD40(s32, Message *);
extern void fn_8039BF0C(s32);
extern s32 fn_8039E9CC(Message *);
extern s32 fn_8039EA6C(Message *, s32);
extern s32 fn_8039EEF8(Message *);
extern s32 fn_8039EFE0(Message *);
extern s32 fn_8039F0F4(Message *);
extern s32 fn_8039F1F4(Message *);
extern s32 fn_8039F35C(Message *);
extern s32 fn_8039F494(Message *);
extern s32 fn_8039F5B0(Message *);
extern s32 fn_8039F6B0(Message *);
extern s32 fn_8039F7B0(Message *, u32);
extern s32 fn_8039F920(Message *);
extern s32 fn_8039FA54(Message *);
extern s32 fn_8039FB14(const void *, s32, s32 *);

extern char lbl_805372C0[];
extern const char lbl_8059FD48[7];
extern const char lbl_8059FD50[4];
extern const char lbl_8059FD54[3];
extern const char lbl_8059FD58[4];
extern const char lbl_8059FD5C[7];
extern const char lbl_8059FD64[3];
extern const char lbl_8059FD68[5];
extern char *lbl_805A1170;
extern void *lbl_805A1190;

#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off

#define WRITE_OPTIONAL_VALUE(test, value, format, workWord, getLength) \
    { \
        if (test) { \
            amount = 0; \
        } else { \
            s32 writeStatus; \
            workWord = (s32)lbl_805A1170; \
            fn_80397748((char *)workWord, 0, 0x400); \
            fn_80397DE0((char *)workWord, format, value); \
            amount = getLength; \
            writeStatus = fn_80398BD8((char *)workWord, amount, lbl_805A1190); \
            if (writeStatus == 0) \
                message->length += amount; \
            amount = writeStatus; \
        } \
        CHECK_STATUS(amount, stream); \
    }

#define CHECK_STATUS(status, handle) \
    if ((status) != 0) { \
        fn_80398680(handle); \
        result = (status); \
        goto cleanup; \
    }

s32 fn_8039DCE0(Message *arg0, s32 arg1)
{
    MessageRange *target;
    s32 auxiliary;
    s32 amount;
    s32 result;
    s32 mode;
    Message *message;
    s32 secondary;
    s32 primary;
    u32 id;
    s32 written;
    MessageRange subject;
    MessageRange body;
    MessageRange stamp;
    MessageRange attachments[2];
    char buffer[0x20];
    u32 stream[0x28];

    message = arg0;
    mode = arg1;
    fn_80399CB8(&subject);
    fn_80399CB8(&body);
    {
        primary = (s32)attachments;
        secondary = 0;
        do {
            fn_80399CB8((void *)primary);
            ++secondary;
            primary += sizeof(MessageRange);
        } while (secondary < 2);
    }

    fn_8039A534(0);
    result = fn_8039E9CC(message);
    if (result != 0)
        goto out;
    result = fn_8039EA6C(message, mode);
    if (result != 0)
        goto out;
    {
        s32 status = fn_8039B870(mode, stream, &id);
        if (status != 0) {
            result = status;
            goto cleanup;
        }
    }
    {
        amount = (s32)stream;
        message->id = id;
        message->length = 0;
        lbl_805A1190 = (void *)amount;

        if (mode == 0) {
 
            primary = fn_8039EEF8(message);
            CHECK_STATUS(primary, (void *)amount);
            primary = fn_8039EFE0(message);
            CHECK_STATUS(primary, (void *)amount);
            primary = (s32)lbl_805A1170;
            fn_80397610((char *)primary, lbl_8059FD48);
            amount = fn_80398BD8((char *)primary, fn_80397640((char *)primary), lbl_805A1190);
            if (amount == 0)
                message->length += 6;
            CHECK_STATUS(amount, stream);
        }
    }

    {
        primary = fn_8039F35C(message);
        CHECK_STATUS(primary, stream);
        primary = fn_8039F0F4(message);
        CHECK_STATUS(primary, stream);
        primary = fn_8039F1F4(message);
        CHECK_STATUS(primary, stream);
    }
    {
        auxiliary = (s32)lbl_805A1170;
        amount = (s32)fn_80399A4C();
        fn_803995F8(&stamp);
        fn_80397748((char *)auxiliary, 0, 0x400);
        fn_80397610((char *)auxiliary, "Message-Id: <");
        fn_80397748(buffer, 0, 0x20);
        {
            s32 timeHigh = stamp.offset;
            s32 timeLow = stamp.length;
            fn_80397DE0(buffer, "%05X%08X%08X%08X", message->id, timeHigh, timeLow, message->address);
        }
        fn_803977C8((char *)auxiliary, buffer);
        fn_803977C8((char *)auxiliary, (char *)amount);
        fn_803977C8((char *)auxiliary, lbl_8059FD50);
        amount = fn_80397640((char *)auxiliary);
        auxiliary = fn_80398BD8((char *)auxiliary, amount, lbl_805A1190);
        if (auxiliary == 0)
            message->length += amount;
        CHECK_STATUS(auxiliary, stream);
    }
    {
        s32 status;
        s32 subjectStatus;
        subject.offset = message->length + 9;
        auxiliary = (s32)lbl_805A1170;
        if (message->subject.length == 0) {
            status = -5;
        } else {
            fn_80397748((char *)auxiliary, 0, 0x400);
            fn_80397610((char *)auxiliary, "Subject: ");
            fn_80397818((char *)auxiliary, (const char *)message->subject.offset, 0x3FD);
            fn_80397818((char *)auxiliary, lbl_8059FD54, 0x400);
            amount = fn_80397664((char *)auxiliary, 0x400);
            status = fn_80398BD8((char *)auxiliary, amount, lbl_805A1190);
            if (status == 0)
                message->length += amount;
        }
        subjectStatus = status;
        if (status == 0) {
            subject.length = message->length - subject.offset - 2;
        } else if (status == -5) {
            subjectStatus = 0;
            subject.offset = 0;
        }
        CHECK_STATUS(subjectStatus, stream);
    }

    if (message->flags & 1) {
        primary = fn_8039F494(message);
        CHECK_STATUS(primary, stream);

        WRITE_OPTIONAL_VALUE(message->command == 0, message->command, "X-Wii-Cmd: %08X\r\n", primary, fn_80397640((char *)primary));
        WRITE_OPTIONAL_VALUE(message->tag == 0, message->tag, "X-Wii-Tag: %08X\r\n", primary, fn_80397640((char *)primary));
        WRITE_OPTIONAL_VALUE(!(message->flags & 0x2000), message->dwcId, "X-Wii-DWCId: %08X\r\n", primary, fn_80397640((char *)primary));

        primary = fn_8039F6B0(message);
        CHECK_STATUS(primary, stream);
        primary = fn_8039F5B0(message);
        CHECK_STATUS(primary, stream);

        WRITE_OPTIONAL_VALUE(message->icon == 0 || message->icon == 0x80000000UL,
                             message->icon, "X-Wii-IconNew: %08X\r\n", primary, fn_80397640((char *)primary));

        if (message->options != 0) {
            if (!(message->options & 0x80000000UL)) {
                amount = 0;
            } else {
                s32 writeStatus;
                primary = (s32)lbl_805A1170;
                fn_80397748((char *)primary, 0, 0x400);
                fn_80397610((char *)primary, "X-Wii-MB-NoReply: -\r\n");
                writeStatus = fn_80398BD8((char *)primary, 0x15, lbl_805A1190);
                if (writeStatus == 0)
                    message->length += 0x15;
                amount = writeStatus;
            }
            CHECK_STATUS(amount, stream);

            primary = message->options & 0xFFFF;
            WRITE_OPTIONAL_VALUE(primary == 0, primary, "X-Wii-MB-RegDate: %04X\r\n", secondary, fn_80397664((char *)secondary, 0x400));
            primary = message->options & 0x00FF0000;
            WRITE_OPTIONAL_VALUE(primary == 0, (u32)primary >> 16, "X-Wii-MB-Delay: %02X\r\n", secondary, fn_80397664((char *)secondary, 0x400));
        }
    }

    {
        s32 length = message->extraLength;
        if (length == 0) {
            amount = 0;
        } else {
            s32 status = fn_80398BD8(message->extraHeaders, length, lbl_805A1190);
            if (status == 0)
                message->length += message->extraLength;
            amount = status;
        }
        CHECK_STATUS(amount, stream);
    }

    fn_80397748(lbl_805372C0, 0, 0x28);
    fn_80397DE0(lbl_805372C0, "Boundary-NWC24-%08X%05X", message->address, message->id);
    {
        char *work = lbl_805A1170;
        fn_80397748(work, 0, 0x400);
        fn_80397610(work, "MIME-Version: 1.0\r\n");
        if (message->flags & 0x10000) {
            fn_803977C8(work, "Content-Type: multipart/mixed;\r\n boundary=\"");
            fn_803977C8(work, lbl_805372C0);
            fn_803977C8(work, lbl_8059FD58);
        }
        amount = fn_80397640(work);
        auxiliary = fn_80398BD8(work, amount, lbl_805A1190);
        if (auxiliary == 0)
            message->length += amount;
        CHECK_STATUS(auxiliary, stream);
    }

    if (message->flags & 0x10000) {
        message->bodyOffset = message->length;
        primary = (s32)lbl_805A1170;
        fn_80397748((char *)primary, 0, 0x400);
        fn_80397DE0((char *)primary, lbl_8059FD5C, lbl_805372C0);
        fn_803977C8((char *)primary, lbl_8059FD64);
        amount = fn_80397640((char *)primary);
        auxiliary = fn_80398BD8((char *)primary, amount, lbl_805A1190);
        if (auxiliary == 0)
            message->length += amount;
        CHECK_STATUS(auxiliary, stream);
    }

    {
        primary = fn_8039F920(message);
        CHECK_STATUS(primary, stream);
    }
    if (!(message->flags & 0x10000))
        message->bodyOffset = message->length;
    body.offset = message->length;
    {
        amount = fn_8039FA54(message);
        if (amount == -5)
            amount = 0;
        CHECK_STATUS(amount, stream);
    }
    body.length = message->length - body.offset;
    {
        auxiliary = (s32)message;
        target = attachments;
        for (amount = 0; (u32)amount < (u32)message->attachmentCount;
             ++target, auxiliary += sizeof(MessageRange), ++amount) {
            primary = (s32)lbl_805A1170;
            fn_80397748((char *)primary, 0, 0x400);
            fn_80397DE0((char *)primary, lbl_8059FD5C, lbl_805372C0);
            fn_803977C8((char *)primary, lbl_8059FD64);
            secondary = fn_80397640((char *)primary);
            primary = fn_80398BD8((char *)primary, secondary, lbl_805A1190);
            if (primary == 0)
                message->length += secondary;
            CHECK_STATUS(primary, stream);

            primary = fn_8039F7B0(message, (u32)amount);
            CHECK_STATUS(primary, stream);

            target->offset = message->length;
            primary = fn_8039FB14((const void *)((Message *)auxiliary)->attachments[0].offset,
                                  ((Message *)auxiliary)->attachments[0].length, &written);
            if (primary == 0)
                message->length += written;
            CHECK_STATUS(primary, stream);

            target->length = message->length - target->offset;
            if (amount == (s32)message->attachmentCount - 1) {
                secondary = (s32)lbl_805A1170;
                fn_80397748((char *)secondary, 0, 0x400);
                fn_80397DE0((char *)secondary, lbl_8059FD5C, lbl_805372C0);
                fn_803977C8((char *)secondary, lbl_8059FD68);
                primary = fn_80397640((char *)secondary);
                secondary = fn_80398BD8((char *)secondary, primary, lbl_805A1190);
                if (secondary == 0)
                    message->length += primary;
                CHECK_STATUS(secondary, stream);
            }
        }
    }

cleanup:
    if (result == 0) {
        fn_8039BA88(stream);
    } else {
        fn_8039BB3C(stream, mode, id);
        fn_8039BF0C(mode);
        goto out;
    }

    message->subject = subject;
    message->body = body;
    message->attachments[0] = attachments[0];
    message->attachments[1] = attachments[1];
    message->flags |= 0x200;
    if (mode == 1) {
        message->flags |= 0x20;
    } else if (mode == 0) {
        message->flags |= 0x10;
    }
    {
        s32 status = fn_8039BD40(mode, message);
        if (result != 0)
            status = result;
        result = status;
    }
    if (mode == 1) {
        s32 kind = 1;
        if (message->flags & 8)
            kind |= 2;
        fn_8039A33C(kind);
    }

out:
    if (result == -6 || (result <= -16 && result >= -21) ||
        result == -38 || result == -41 || result == -43 || result == -46)
        fn_8039A534(result - 0x20000 + 0x550C);
    return result;
}
#pragma pop
