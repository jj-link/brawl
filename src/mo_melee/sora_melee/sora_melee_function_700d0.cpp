#pragma force_active on

struct ArchiveHandle {
    unsigned int managerIndex;
    int archiveId;
};

extern void* lbl_27_bss_120[];
extern "C" void* fn_80046554(void*, int, int, int, int*, int, int);

extern "C" void* fn_27_700D0(ArchiveHandle archive, int nodeType, int fileIndex,
                             int* nodeSize, int groupId, int lastArg) {
    return fn_80046554(lbl_27_bss_120[archive.managerIndex], archive.archiveId,
                       nodeType, fileIndex, nodeSize, groupId, lastArg);
}
