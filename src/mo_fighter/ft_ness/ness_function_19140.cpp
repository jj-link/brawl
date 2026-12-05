#include <so/article/so_article.h>
#include <so/stageobject.h>

#pragma force_active on

namespace {
class ArticleManager {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();

public:
    virtual int getActiveCount(int articleId);

private:
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();

public:
    virtual soArticle* getActiveArticle(int articleId, int index);
};

class Team {
    virtual void slot00();
    virtual void slot01();

public:
    virtual int getTeam();
};

class TeamModule {
    virtual void slot00();
    virtual void slot01();

public:
    virtual Team* getTeam();
};
}

extern "C" void fn_101_1C220(StageObject*, int, int, int, int);

extern "C" int fn_101_19140(StageObject* self, soModuleAccesser* accesser) {
    ArticleManager* manager = static_cast<ArticleManager*>(
        accesser->m_enumerationStart->m_generateArticleManageModule);
    int count = manager->getActiveCount(0);
    int ownerTaskId;
    int taskId;
    if (count >= 1) {
        ownerTaskId = manager->getActiveArticle(0, count - 1)->getTaskId();
        taskId = ownerTaskId;
    } else {
        taskId = ownerTaskId = accesser->m_stageObject->m_taskId;
    }
    ownerTaskId = accesser->m_stageObject->m_taskId;
    TeamModule* teamModule = static_cast<TeamModule*>(accesser->m_enumerationStart->m_teamModule);
    fn_101_1C220(self, ownerTaskId, taskId, teamModule->getTeam()->getTeam(), count);
    return 1;
}
