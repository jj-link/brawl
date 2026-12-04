#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/article/so_article.h>
#include <mt/mt_prng.h>
#pragma force_active on

class DededeArticleManager {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual soNullableInterface* generate(int kind, bool, bool);
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void remove(soNullableInterface*);
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual bool canGenerate(int kind);
};

static inline DededeArticleManager& getArticleManager(const soModuleEnumeration& modules) {
    return *static_cast<DededeArticleManager*>(modules.m_generateArticleManageModule);
}

static inline bool canGenerateMore(DededeArticleManager& manager, int count, soModuleAccesser* accesser) {
    return manager.canGenerate(4) && count < soValueAccesser::getConstantInt(accesser, 0x5DCB, 0);
}

static inline bool reachedLimit(soWorkManageModule& work, soModuleAccesser* accesser) {
    return work.getInt(0x20000005) >= soValueAccesser::getConstantInt(accesser, 0x5DCA, 0);
}

static inline bool reachedLimit(soModuleAccesser* accesser, soWorkManageModule& work) {
    int limit = soValueAccesser::getConstantInt(accesser, 0x5DCA, 0);
    return work.getInt(0x20000005) >= limit;
}

static inline void generateArticle(DededeArticleManager& manager) {
    soNullableInterface& article = *manager.generate(4, false, 0);
    if (!article.isNull())
        manager.remove(&article);
}

static inline void setCooldown(soWorkManageModule& work, soModuleAccesser* accesser) {
    work.setInt(soValueAccesser::getConstantInt(accesser, 0x5DC9, 0), 0x20000004);
}

extern "C" void fn_117_117D4(void*, soModuleAccesser* accesser) {
    soWorkManageModule* work;
    if (accesser->getWorkManageModule().getInt(0x20000004) > 0)
        accesser->getWorkManageModule().subInt(1, 0x20000004);

    if (accesser->getWorkManageModule().getInt(0x20000004) == 0) {
        const soModuleEnumeration* modules = accesser->m_enumerationStart;
        work = modules->m_workManageModule;
        DededeArticleManager* articleManager = &getArticleManager(*modules);
        int count = work->getInt(0x10000042);

        if (articleManager->canGenerate(4) &&
            count < soValueAccesser::getConstantInt(accesser, 0x5DCB, 0)) {
            accesser->getWorkManageModule().onFlag(0x1200003D);
            work = &accesser->getWorkManageModule();
            count = soValueAccesser::getConstantInt(accesser, 0x5DCA, 0);

            if (work->getInt(0x20000005) >= count) {
                accesser->getWorkManageModule().onFlag(0x22000012);
                accesser->getWorkManageModule().setInt(0, 0x20000005);
            } else {
                accesser->getWorkManageModule().addInt(1, 0x20000005);
            }

            float first = soValueAccesser::getConstantFloat(accesser, 0xFC2, 0);
            float second = soValueAccesser::getConstantFloat(accesser, 0xFC3, 0);
            float total = soValueAccesser::getConstantFloat(accesser, 0xFC4, 0);
            total += first + second;
            float choice = total * randf();
            int kind;

            if (choice < first)
                kind = 0;
            else if (choice < first + second)
                kind = 1;
            else
                kind = 2;

            accesser->getWorkManageModule().setInt(kind, 0x20000006);
            soNullableInterface* article = articleManager->generate(4, false, 0);
            if (!article->isNull())
                articleManager->remove(article);

            accesser->getWorkManageModule().addInt(1, 0x10000042);
            accesser->getWorkManageModule().offFlag(0x22000012);
            accesser->getWorkManageModule().setInt(
                soValueAccesser::getConstantInt(accesser, 0x5DC9, 0),
                0x20000004);
        }
    }
}