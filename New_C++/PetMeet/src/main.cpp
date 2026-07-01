#ifdef _WIN32
#include <windows.h>
#endif

#include <iostream>
#include <exception>

#include "ui/Menu.h"
#include "ui/ConsoleUI.h"
#include "service/UserService.h"
#include "service/PetService.h"
#include "storage/UserFileManager.h"
#include "storage/PetFileManager.h"
#include "storage/ApplicationFileManager.h"

using namespace std;

int main(){
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    try {
        loadUsers();
        loadPets();
        loadApplications();

        int choice;

        while(true){
            showMainMenu();

            choice = inputInt("请输入选项：");

            switch(choice){
                case 1:
                    registerAdopter();
                    break;

                case 2:
                    loginAdopter();
                    break;

                case 3:
                    loginAdmin();
                    break;

                case 4:
                    showAllPets();
                    break;

                case 0:
                    saveUsers();
                    savePets();
                    saveApplications();

                    cout << "感谢使用宠遇 PetMeet，再见！" << endl;
                    return 0;

                default:
                    cout << "输入有误，请重新选择！" << endl;
            }

            cout << endl;
        }
    } catch (const exception& e) {
        cout << "系统运行异常：" << e.what() << endl;
        cout << "程序已安全退出，请检查数据文件或重新运行程序。" << endl;
        return 1;
    }
}