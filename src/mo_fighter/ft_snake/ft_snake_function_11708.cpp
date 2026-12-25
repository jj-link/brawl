#include <so/article/so_article.h>
#include <so/so_module_accesser.h>
#include <ft/fighter.h>
#pragma force_active on

struct SnakeTag {
    unsigned char value;
    explicit SnakeTag(bool initial = false) : value(initial) {}
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern unsigned char lbl_122_data_D30C[], lbl_122_data_7CF8[], lbl_122_data_D188[];
extern unsigned char lbl_122_data_D024[], lbl_122_data_CEB0[], lbl_122_data_CD38[];
extern unsigned char lbl_122_data_7B8C[], lbl_122_data_CBD0[], lbl_122_data_7A24[];
extern unsigned char lbl_122_data_78AC[], lbl_122_data_CA64[], lbl_122_data_C8F8[];
extern unsigned char lbl_122_data_D470[], lbl_122_data_8554[];
void fn_122_1FBC0(void*, const Vec3f*);
bool fn_122_E010(void*, soModuleAccesser*);
void fn_122_17AC4(void*);
bool fn_122_E2B0(soArticle*, const SnakeTag&, soModuleAccesser*);
bool fn_122_EA88(soArticle*, const SnakeTag&, soModuleAccesser*);
}

namespace {
struct Flags {
    bool first;
    bool second;
};
struct Flag {
    bool value;
};
struct ArticleState {
    SnakeTag kind14Tag;
    SnakeTag kind13Tag;
    Flags flags16;
    Flags flags15;
    struct ExtraFlags {
        bool first;
        bool second;
        bool third;
    };
    ExtraFlags flags14;
    ExtraFlags flags13;
    Flags earlier[13];
};
inline void clear(Flags& flags) { flags.first = false; flags.second = false; }
inline void clear(ArticleState::ExtraFlags& flags) { flags.first = false; flags.second = false; flags.third = false; }
const Flag emptyFlag = {false};
}

extern "C" bool fn_122_11708(void*, soModuleAccesser* accesser, soArticle* article) {
    switch (article->getArticleId()) {
    case 0: {
        Flags flags = {false, false};
        void* weapon = __dynamic_cast(article, 0, lbl_122_data_D30C, lbl_122_data_8554, 1);
        Vec3f position = accesser->getPostureModule().getPos();
        fn_122_1FBC0(weapon, &position);
        return true;
    }
    case 1: {
        Flags flags = {false, false};
        __dynamic_cast(article, 0, lbl_122_data_7CF8, lbl_122_data_8554, 1);
        return true;
    }
    case 2: {
        Flags flags = {false, false};
        __dynamic_cast(article, 0, lbl_122_data_D188, lbl_122_data_8554, 1);
        return true;
    }
    case 3: {
        Flags flags = {false, false};
        return fn_122_E010(__dynamic_cast(article, 0, lbl_122_data_D024, lbl_122_data_8554, 1), accesser);
    }
    case 4: {
        Flags flags = {false, false};
        fn_122_17AC4(__dynamic_cast(article, 0, lbl_122_data_CEB0, lbl_122_data_8554, 1));
        return true;
    }
    case 5: {
        Flags flags = {false, false};
        __dynamic_cast(article, 0, lbl_122_data_CD38, lbl_122_data_8554, 1);
        return true;
    }
    case 6: {
        Flags flags = {false, false};
        __dynamic_cast(article, 0, lbl_122_data_7B8C, lbl_122_data_8554, 1);
        return true;
    }
    case 7: {
        Flags flags = {false, false};
        __dynamic_cast(article, 0, lbl_122_data_CBD0, lbl_122_data_8554, 1);
        return true;
    }
    case 8: {
        Flags flags = {false, false};
        __dynamic_cast(article, 0, lbl_122_data_7A24, lbl_122_data_8554, 1);
        return true;
    }
    case 9: {
        Flags flags = {false, false};
        __dynamic_cast(article, 0, lbl_122_data_78AC, lbl_122_data_8554, 1);
        return true;
    }
    case 10: {
        Flags flags = {false, false};
        __dynamic_cast(article, 0, lbl_122_data_CA64, lbl_122_data_8554, 1);
        return true;
    }
    case 11: {
        Flags flags = {false, false};
        __dynamic_cast(article, 0, lbl_122_data_C8F8, lbl_122_data_8554, 1);
        return true;
    }
    case 12: {
        Flags flags = {false, false};
        __dynamic_cast(article, 0, lbl_122_data_D470, lbl_122_data_8554, 1);
        return true;
    }
    case 13: {
        Flag c, b, a;
        *reinterpret_cast<unsigned char*>(&a) = 0;
        *reinterpret_cast<unsigned char*>(&b) = 0;
        *reinterpret_cast<unsigned char*>(&c) = 0;
        return fn_122_E2B0(article, SnakeTag(false), accesser);
    }
    case 14: {
        Flag c, b, a;
        *reinterpret_cast<unsigned char*>(&a) = 0;
        *reinterpret_cast<unsigned char*>(&b) = 0;
        *reinterpret_cast<unsigned char*>(&c) = 0;
        return fn_122_EA88(article, SnakeTag(false), accesser);
    }
    case 15: {
        Flag b, a;
        *reinterpret_cast<unsigned char*>(&a) = 0;
        *reinterpret_cast<unsigned char*>(&b) = 0;
        return true;
    }
    case 16: {
        Flag b, a;
        *reinterpret_cast<unsigned char*>(&a) = 0;
        *reinterpret_cast<unsigned char*>(&b) = 0;
        return true;
    }
    default: return false;
    }
}
