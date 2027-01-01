#include <st/st_data_container.h>
#include <types.h>
#pragma force_active on

extern u32 lbl_27_data_4A728;

struct Entry {
    s32 id;
};

struct Resource {
    stDataContainer* container;
};

extern "C" Entry* fn_27_227F8C(Resource* resource, s32 id) {
    stDataContainer* container = resource->container;
    if (container != 0) {
        for (u32 type = 0; type < 1; ++type) {
            if (container->m_filedata->m_MAGIC == (&lbl_27_data_4A728)[type]) {
                for (u32 index = 0; index < resource->container->m_filedata->m_numFiles; ++index) {
                    Entry* entry = reinterpret_cast<Entry*>(resource->container->getData(index));
                    if (entry->id == id) {
                        return entry;
                    }
                }
            }
        }
    }
    return 0;
}
