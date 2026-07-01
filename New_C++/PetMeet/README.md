# 宠遇PetMeet——基于C++的宠物领养与救助管理系统

## 一、项目说明

本项目是一个基于C++的宠物领养与救助管理系统，主要模拟宠物救助与领养平台中的基本业务流程，包括领养人注册登录、浏览宠物信息、查询宠物信息、查看宠物照护建议、提交领养申请、完成领养知识测验、查看个人申请记录、管理员审核申请、管理员添加宠物、修改宠物状态、删除宠物信息以及文本文件数据保存和读取等功能。项目重点体现 C++ 面向对象程序设计思想，包括类与对象、封装、继承、多态、STL 容器、文件读写和基本异常处理等内容。

## 二、项目目录结构

```text
PetMeet/
│
├─ README.md
├─ compile.bat
├─ .gitignore
│
├─ bin/
│   └─ PetMeet.exe
│
├─ data/
│   ├─ pets.txt
│   ├─ users.txt
│   └─ applications.txt
│
├─ include/
│   ├─ model/
│   │   ├─ Pet.h
│   │   ├─ Dog.h
│   │   ├─ Cat.h
│   │   ├─ User.h
│   │   ├─ Adopter.h
│   │   ├─ Admin.h
│   │   └─ Application.h
│   │
│   ├─ service/
│   │   ├─ PetMeetSystem.h
│   │   ├─ PetService.h
│   │   ├─ UserService.h
│   │   └─ AdoptionService.h
│   │
│   ├─ storage/
│   │   ├─ PetFileManager.h
│   │   ├─ UserFileManager.h
│   │   └─ ApplicationFileManager.h
│   │
│   └─ ui/
│       ├─ ConsoleUI.h
│       └─ Menu.h
│
└─ src/
    ├─ main.cpp
    │
    ├─ model/
    │   ├─ Pet.cpp
    │   ├─ Dog.cpp
    │   ├─ Cat.cpp
    │   ├─ User.cpp
    │   ├─ Adopter.cpp
    │   ├─ Admin.cpp
    │   └─ Application.cpp
    │
    ├─ service/
    │   ├─ PetMeetSystem.cpp
    │   ├─ PetService.cpp
    │   ├─ UserService.cpp
    │   └─ AdoptionService.cpp
    │
    ├─ storage/
    │   ├─ PetFileManager.cpp
    │   ├─ UserFileManager.cpp
    │   └─ ApplicationFileManager.cpp
    │
    └─ ui/
        ├─ ConsoleUI.cpp
        └─ Menu.cpp
```

## 三、目录结构说明

本项目采用分层结构进行组织，主要分为 `model`、`service`、`storage` 和 `ui` 四个部分。
`model` 是实体模型层，用于存放系统中的核心对象，例如宠物、狗、猫、用户、领养人、管理员和领养申请等类。该部分主要体现 C++ 中的类与对象、封装、继承和多态。
`service` 是业务逻辑层，用于存放系统的核心功能，例如用户注册登录、宠物查询管理、领养申请提交和管理员审核等功能。
`storage` 是文件存储层，用于实现文本文件的数据保存和读取。系统通过 `ifstream` 和 `ofstream` 读取和保存 `data` 文件夹中的数据文件。
`ui` 是控制台交互层，用于实现菜单显示、用户输入和不同身份登录后的操作流程。

`main.cpp` 是程序入口，主要负责启动程序、加载数据、显示主菜单、调用对应功能以及退出前保存数据。

## 四、运行环境

操作系统：Windows
编译器：g++，支持 C++11 及以上
编辑器：Visual Studio Code
终端：PowerShell 或 CMD

可以在终端中输入以下命令检查 g++ 是否安装成功：
g++ --version

如果能够正常显示 g++ 版本信息，说明编译环境已经配置成功。


## 五、编译方式

本项目已经提供Windows一键编译脚本 `compile.bat`。

进入项目根目录:
cd D:\桌面\New_C++\PetMeet
然后运行：
.\compile.bat

也可以直接双击项目根目录下的 `compile.bat` 文件。编译成功后，会在 `bin` 文件夹下生成可执行文件：
bin/PetMeet.exe

手动编译命令如下：
g++ -std=c++11 -Iinclude src\main.cpp src\model\*.cpp src\service\*.cpp src\storage\*.cpp src\ui\*.cpp -o bin\PetMeet.exe

## 六、运行方式

编译成功后，在项目根目录下运行：
.\bin\PetMeet.exe

也可以进入 `bin` 文件夹后运行：
cd bin
.\PetMeet.exe

程序启动后，会进入宠物领养系统主菜单。

## 七、管理员账号

系统默认管理员账号为：
用户名：admin
密码：123456

管理员登录后可以进行以下操作：
1. 添加宠物信息
2. 查看全部宠物
3. 审核领养申请
4. 查看申请记录
5. 修改宠物状态
6. 删除宠物信息
0. 返回主菜单

## 八、测试账号

系统支持通过“用户注册”功能创建新的领养人账号。

如果数据文件中已有测试账号，也可以直接使用：
用户名：小林
密码：123

## 九、数据文件说明

项目数据保存在 `data` 文件夹中。

data/users.txt
用于保存领养人用户信息，包括用户编号、用户名、密码和信用分等内容。

data/pets.txt
用于保存宠物信息，包括宠物编号、名称、类型、年龄、性别、疫苗情况和领养状态等内容。

data/applications.txt
用于保存领养申请信息，包括申请编号、领养人编号、宠物编号、联系电话、申请理由、测验分数和审核状态等内容。


## 十、主要功能说明

系统主要功能包括：
1. 领养人注册
2. 领养人登录
3. 管理员登录
4. 浏览全部宠物信息
5. 按类型查询宠物
6. 查看宠物照护建议
7. 提交领养申请
8. 完成领养知识测验
9. 查看个人申请记录
10. 管理员审核申请
11. 管理员添加宠物
12. 管理员查看全部宠物
13. 管理员查看申请记录
14. 管理员修改宠物状态
15. 管理员删除宠物信息
16. 程序退出时保存数据

## 十一、主要 C++ 技术点

本项目主要使用了以下 C++ 知识点：

1. 类与对象
2. 封装
3. 继承
4. 多态
5. vector 容器
6. 文件读写 fstream
7. 输入错误处理
8. 基本异常处理
9. 多文件项目结构

具体体现如下：
`Pet` 是宠物基类，`Dog` 和 `Cat` 是宠物派生类，用于体现继承和多态。
`User` 是用户基类，`Adopter` 和 `Admin` 是用户派生类，用于区分普通领养人和管理员两类角色。
系统使用 `vector` 容器保存领养人信息、宠物信息和领养申请信息。
系统使用 `ifstream` 和 `ofstream` 对 `data` 文件夹中的文本文件进行读取和保存，实现数据持久化。
系统在输入整数时会判断用户输入是否合法，如果输入格式错误，会清空输入流并提示用户重新输入。
系统在文件保存失败或数据格式异常时，使用 C++ 标准异常处理机制进行处理，避免程序直接崩溃。

## 十二、项目运行流程

程序启动后，首先从 `data` 文件夹中读取已有用户、宠物和申请数据。
随后进入主菜单，用户可以选择注册、登录、管理员登录、浏览宠物或退出系统。
领养人登录后，可以浏览宠物、查询宠物、查看照护建议、提交领养申请和查看个人申请记录。
管理员登录后，可以添加宠物、查看全部宠物、审核领养申请、查看申请记录、修改宠物状态和删除宠物信息。
程序退出前会将最新的用户数据、宠物数据和申请数据保存回 `data` 文件夹中的文本文件。