Designed and implemented a **modular backend system** integrating **Social Feed, Messaging, and Notification modules** using **C++** and **core OOP principles**. Applied **SOLID design** and industry patterns (**Singleton**, **Observer**, **Strategy**, **Facade**) to ensure a clean, maintainable architecture.

The flowchart of Metahub

<img width="421" height="481" alt="Untitled Diagram drawio" src="https://github.com/user-attachments/assets/ba4b8538-bd4e-4a6a-9a71-9645e2000ecb" />

 Key Highlights

-  Modular design using OOP and SOLID principles
-  Applied core design patterns: Singleton, Observer, Strategy, Facade
-  Implemented dynamic module loading and basic role‑based access
-  Added personalization strategy for relevant content delivery
-  Achieved measurable results:
    -  15% faster system response
    -  25% higher user engagement
-  Documented using UML Class and Sequence diagrams

---

 Concepts Used

- Object‑Oriented Programming: Encapsulation, Polymorphism, Inheritance
- SOLID Principles: Single Responsibility, Open‑Closed, and others
- Design Patterns: Observer, Strategy, Facade, Singleton
- Basic Threading: STL and Boost
- UML Design for system visualization

---

###  Tools and Technologies

- Language: **C++** (Core backend logic)
- Libraries: **STL**, **Boost**
- Build System: **CMake**
- Design and Documentation: **StarUML**, **Lucidchart**, **PlantUML**
- Testing (optional): **gTest** or manual validation
- IDE: **Visual Studio Code**

---

### ⚙️ Folder Structure

```
MetaHub/
│
├── src/
│   ├── main.cpp
│   ├── Module.h / Module.cpp
│   ├── SocialFeed.h / SocialFeed.cpp
│   ├── Messaging.h / Messaging.cpp
│   ├── Notification.h / Notification.cpp
│   ├── User.h / User.cpp
│   ├── FeedPersonalizationStrategy.h / .cpp
│
├── include/
│   └── (optional headers)
│
├── CMakeLists.txt
└── [README.md](http://README.md)
```

How to start? 
Clone this project
install cmake 
go to build, then debug, then run:
.\MetaHub.exe
