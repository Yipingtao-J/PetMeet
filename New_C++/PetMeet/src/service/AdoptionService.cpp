#include <iostream>
#include "service/AdoptionService.h"
#include "service/PetMeetSystem.h"
#include "service/PetService.h"
#include "ui/ConsoleUI.h"
#include "storage/ApplicationFileManager.h"
#include "storage/PetFileManager.h"

using namespace std;

void submitApplications(const Adopter& adopter) {
    showAllPets();

    int petId = inputInt("请输入想领养的宠物编号：");

    Pet* selectedPet = findPetById(petId);

    if (selectedPet == nullptr) {
        cout << "没有找到该宠物编号！" << endl;
        return;
}

    if (selectedPet->getStatus() != "待领养") {
        cout << "该宠物当前状态不是待领养，暂不能提交申请！" << endl;
        return;
}

    string selectedPetType = selectedPet->getType();
    string phone;
    string petExperience;
    string personality;
    string otherPets;
    string salaryLevel;
    string address;
    string housingType;
    string familyAgreement;
    string spareTime;
    string housePhoto;

    cout << "========== 领养申请书 ==========" << endl;

    cout << "请输入联系电话：";
    getline(cin, phone);

    cout << "是否有养宠经历：";
    getline(cin, petExperience);

    cout << "本人性格：";
    getline(cin, personality);

    cout << "家中是否还有其他小动物：";
    getline(cin, otherPets);

    cout << "请输入每月薪资水平（例如：3000以下/3000-5000/5000-8000/8000以上）：";
    getline(cin, salaryLevel);

    cout << "请输入居住地址：";
    getline(cin, address);

    cout << "请输入住房情况（例如：自有住房/租房/与家人同住）：";
    getline(cin, housingType);

    cout << "家人或舍友是否同意：";
    getline(cin, familyAgreement);

    cout << "请输入每日可陪伴时间（例如：无陪伴时间/3小时以内/3-5小时/5小时以上）：";
    getline(cin, spareTime);

    cout << "请输入居住环境照片路径：";
    getline(cin, housePhoto);

    int quizScore = doAdoptionQuiz(selectedPetType);

    if (quizScore < 5) {
        cout << "领养知识测验未通过，不能提交申请。" << endl;
        cout << "请认真了解该类小动物的生活习性，并确认自己有足够的耐心和责任心后再考虑领养毛孩子。" << endl;
    return;
    }


    Application app(nextApplicationId, adopter.getId(), petId,
                    phone,
                    petExperience,
                    personality,
                    otherPets,
                    salaryLevel,
                    address,
                    housingType,
                    familyAgreement,
                    spareTime,
                    housePhoto,
                    quizScore,
                    "待审核");

    applications.push_back(app);
    nextApplicationId++;

    saveApplications();

    cout << "领养申请书提交成功，请等待管理员审核！" << endl;
}

int doAdoptionQuiz(string petType) {
    int score = 0;
    string answer;

    cout << "========== 领养知识测验 ==========" << endl;
    cout << "请根据题目输入 A、B、C 或 D。" << endl;

    if (petType.find("猫") != string::npos) {
        cout << endl;
        cout << "【猫咪生活习性测验】" << endl;

        cout << "1. 新猫到家后一直躲在床底，不吃不喝，比较合适的处理方式是？" << endl;
        cout << "A. 立刻把它抱出来，多抱多摸，让它尽快熟悉人" << endl;
        cout << "B. 给它准备安静的小空间、水、食物和猫砂盆，减少打扰，观察状态" << endl;
        cout << "C. 马上给它洗澡，避免身上有细菌" << endl;
        cout << "D. 把它放到客厅中央，让它自己适应所有空间" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }

        cout << "2. 家里只有一只猫，猫砂盆设置比较合理的是？" << endl;
        cout << "A. 不需要猫砂盆，猫会自己忍着" << endl;
        cout << "B. 一个猫砂盆就够用了，不用考虑位置" << endl;
        cout << "C. 至少准备1个，条件允许可准备2个，放在安静易到达的位置" << endl;
        cout << "D. 猫砂盆越小越好，方便猫集中使用" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "C" || answer == "c") {
            score++;
        }

        cout << "3. 猫突然频繁进出猫砂盆，但每次尿量很少，甚至叫唤，比较需要警惕的是？" << endl;
        cout << "A. 猫在玩猫砂" << endl;
        cout << "B. 可能存在泌尿系统问题，应尽快关注并就医" << endl;
        cout << "C. 说明猫不喜欢主人" << endl;
        cout << "D. 只要换一种猫粮就能解决" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }

        cout << "4. 猫咪不爱喝水，比较合适的改善方式是？" << endl;
        cout << "A. 只喂干粮，不喝水也没关系" << endl;
        cout << "B. 增加饮水点，尝试流动饮水器，适当搭配湿粮" << endl;
        cout << "C. 每天强行灌很多水" << endl;
        cout << "D. 用牛奶代替饮水对猫咪身体很好" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }

        cout << "5. 猫抓沙发、抓窗帘，比较合理的做法是？" << endl;
        cout << "A. 教育猫咪，让它知道不能抓" << endl;
        cout << "B. 帮猫咪把长的指甲剪掉" << endl;
        cout << "C. 准备猫抓板、猫抓柱，并放在它常抓的位置进行引导" << endl;
        cout << "D. 把猫关进笼子里面就好了" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "C" || answer == "c") {
            score++;
        }

        cout << "6. 猫咪换粮时，比较稳妥的方式是？" << endl;
        cout << "A. 今天旧粮，明天全部换成新粮" << endl;
        cout << "B. 新旧粮逐步混合过渡，观察软便、呕吐等反应" << endl;
        cout << "C. 只要新粮贵，就可以直接换" << endl;
        cout << "D. 饿一天后猫就能适应新粮" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }
    }
    else if (petType.find("狗") != string::npos) {
        cout << endl;
        cout << "【狗狗生活习性测验】" << endl;

        cout << "1. 狗狗外出时，牵引绳的主要意义是？" << endl;
        cout << "A. 为了看起来更文明" << endl;
        cout << "B. 控制距离，避免冲车、走失、扑人或与其他狗冲突" << endl;
        cout << "C. 只有大型犬才需要牵绳" << endl;
        cout << "D. 狗听话就不用牵绳" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }

        cout << "2. 狗狗经常拆家、乱咬东西，比较可能的原因是？" << endl;
        cout << "A. 它是在报复主人" << endl;
        cout << "B. 可能和精力没有释放、分离焦虑、缺少啃咬替代物有关" << endl;
        cout << "C. 说明这只狗天生坏，无法训练" << endl;
        cout << "D. 狗狗太饿了" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }

        cout << "3. 幼犬疫苗没有完成前，比较稳妥的做法是？" << endl;
        cout << "A. 带去狗很多的草地、公园、宠物店玩" << endl;
        cout << "B. 完全不接触外界，直到成年" << endl;
        cout << "C. 避免高风险环境，同时可以进行安全、可控的社会化接触" << endl;
        cout << "D. 疫苗不是很重要，想去哪里都可以" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "C" || answer == "c") {
            score++;
        }

        cout << "4. 狗狗和陌生狗第一次接触时，比较合适的是？" << endl;
        cout << "A. 直接松绳让它们自己解决" << endl;
        cout << "B. 双方保持牵引，观察身体语言，距离逐步接近" << endl;
        cout << "C. 把食物扔在中间让它们抢" << endl;
        cout << "D. 只要体型差不多就不会打架" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }

        cout << "5. 狗狗突然频繁甩头、抓耳朵，耳朵有异味，可能需要注意什么？" << endl;
        cout << "A. 只是狗狗在撒娇" << endl;
        cout << "B. 可能存在耳部不适或感染，需要检查护理，严重时就医" << endl;
        cout << "C. 给它吃更多零食就好" << endl;
        cout << "D. 不用管，所有狗都这样" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }

        cout << "6. 狗狗每天遛弯除了排便，还有什么作用？" << endl;
        cout << "A. 只是让主人完成任务" << endl;
        cout << "B. 嗅闻、运动、释放精力、稳定情绪" << endl;
        cout << "C. 没有作用，狗在家也完全一样" << endl;
        cout << "D. 只有大狗需要，小狗不需要" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }
    }
    else {
        cout << endl;
        cout << "【通用小动物照护测验】" << endl;

        cout << "1. 刚领养的小动物到新家后，比较合理的做法是？" << endl;
        cout << "A. 马上频繁打扰它，让它快速熟悉环境" << endl;
        cout << "B. 给它安全安静的适应空间，观察进食和精神状态" << endl;
        cout << "C. 马上洗澡" << endl;
        cout << "D. 不准备固定的饮水和食物" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }

        cout << "2. 换粮时比较合理的方式是？" << endl;
        cout << "A. 一次性全部换掉" << endl;
        cout << "B. 逐步过渡，观察肠胃反应" << endl;
        cout << "C. 不需要观察" << endl;
        cout << "D. 饿几顿就适应了" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }

        cout << "3. 宠物精神差、持续不吃东西或异常排泄时，应该怎么做？" << endl;
        cout << "A. 及时关注并视情况就医" << endl;
        cout << "B. 完全不管" << endl;
        cout << "C. 只在网上随便搜偏方" << endl;
        cout << "D. 等很久再说" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "A" || answer == "a") {
            score++;
        }

        cout << "4. 领养前为什么要考虑居住环境？" << endl;
        cout << "A. 因为宠物需要安全、稳定的活动空间" << endl;
        cout << "B. 没必要考虑" << endl;
        cout << "C. 只要自己喜欢就行" << endl;
        cout << "D. 宠物不受环境影响" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "A" || answer == "a") {
            score++;
        }

        cout << "5. 宠物接种疫苗和定期驱虫的意义是？" << endl;
        cout << "A. 只是形式，没有必要" << endl;
        cout << "B. 有助于疾病预防和健康管理" << endl;
        cout << "C. 只要宠物看起来健康就永远不用做" << endl;
        cout << "D. 只适用于很贵的宠物" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }

        cout << "6. 如果暂时无法继续饲养宠物，负责任的做法是？" << endl;
        cout << "A. 随便丢在外面" << endl;
        cout << "B. 寻找可靠接收人或正规救助渠道" << endl;
        cout << "C. 不告诉任何人" << endl;
        cout << "D. 让它自己生存" << endl;
        cout << "你的答案：";
        getline(cin, answer);
        if (answer == "B" || answer == "b") {
            score++;
        }
    }

    cout << "测验结束，你的得分是：" << score << " / 6" << endl;

    return score;
}

void showMyApplications(const Adopter& adopter){
    bool found = false;

    cout << "========== 我的领养申请 ==========" << endl;

    for(const auto& app : applications){
        if(app.getAdopterId() == adopter.getId()){
            app.showInfo();
            found = true;
        }
    }
    if(!found){
        cout << "你还没有提交过领养申请~请认真考虑后再尝试提交领养申请吧" << endl;
    }
}

void showAllApplications(){
    if(applications.empty()){
        cout << "当前暂时没有领养申请记录" << endl;
        return;
    }

    cout << "========== 全部领养申请 ==========" << endl;

    for(const auto& app : applications){
        app.showInfo();
    }
}

void reviewApplications(){
    if(applications.empty()){
        cout << "当前暂时没有领养申请记录，无法审核" << endl;
        return;
    }
    
    showAllApplications();

    int applicationId = inputInt("请输入要审核的申请编号：");
            
     for (auto& app : applications) {
        if (app.getId() == applicationId) {
            if (app.getStatus() != "待审核") {
                cout << "该申请已经审核过，不能重复审核！" << endl;
                return;
            }

            cout << "1. 通过申请" << endl;
            cout << "2. 拒绝申请" << endl;

            int choice = inputInt("请输入审核结果：");

            if (choice == 1) {
                app.setStatus("已通过");

                Pet* pet = findPetById(app.getPetId());

                if (pet != nullptr) {
                    pet->setStatus("已领养");
                    savePets();
                }

                saveApplications();

                cout << "申请已通过，宠物状态已更新为已领养！" << endl;
                return;
            }
            else if (choice == 2) {
                app.setStatus("已拒绝");

                saveApplications();

                cout << "申请已拒绝！" << endl;
                return;
            }
            else {
                cout << "审核选项输入错误！" << endl;
                return;
            }
        }
    }
    cout << "没有找到该申请编号！" << endl;
}