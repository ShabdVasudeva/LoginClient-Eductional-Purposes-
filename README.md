# 🔐 Login Client - CPP  

![C++](https://img.shields.io/badge/C++-17-blue?style=for-the-badge&logo=c%2b%2b)  
![SQLite3](https://img.shields.io/badge/Database-SQLite3-003B57?style=for-the-badge&logo=sqlite&logoColor=white)  ![Build](https://img.shields.io/badge/Build-G++/CMake-green?style=for-the-badge&logo=cmake)  
![Platform](https://img.shields.io/badge/Platform-CLI%20App-black?style=for-the-badge&logo=windows-terminal)  ![License](https://img.shields.io/badge/License-MIT-orange?style=for-the-badge&logo=open-source-initiative)  


## ✨ Features
- 👤 **User Management**
  - Create new account with unique UID  
  - Login with username + password  
  - Get details of the user 

- 🗄️ **Database Support**
  - SQLite3 for persistent storage  
  - Safe queries with prepared statements  

- 🔐 **Secure Design**
  - Password validation with DB 

---

## 📂 Project Structure
```
LoginClient-CPP/
├── include/         
├── src/             
│   ├── user.cpp
│   ├── user.h   
│   ├── LoginClient.cpp
│   ├── LoginClient.hpp
│   ├── UserRepo.cpp
│   └── UserRepo.hpp
├── main.cxx
├── CMakeLists.txt 
└── README.md      
```

---

## 🚀 Getting Started

### 1️⃣ Clone the Repo
```bash
git clone https://github.com/ShabdVasudeva/LoginClient-CPP.git
cd LoginClient-CPP
```

### 2️⃣ Build
Using **CMake**:
```bash
mkdir build && cd build
cmake ..
cmake --build .
```

### 3️⃣ Run
```bash
./login_app or ./login_app.exe
```

---

## 🔧 Tech Stack
- Language: **C++17**  
- Database: **SQLite3**  
- Build System: **CMake / g++**  

---

## 📈 Learning Outcomes
- Practiced **Object-Oriented Design** (User class, DB helper class)  
- Worked with **SQLite3 C API in C++**  
- Designed a professional **CLI UI**  
- Understood **separation of concerns** (User.cpp, Database.cpp)  

---

## 🌟 Future Improvements
- [ ] Add password hashing (SHA256)  
- [ ] Implement session tokens  
- [ ] Add file-based logging system  
- [ ] Optional **ncurses TUI** for advanced UI  

---

## 🤝 Contributing
Pull requests are welcome!  
Feel free to fork this repo and open an issue if you have ideas.

---

## 📜 License
This project is under MIT License **educational purposes only**. Free to use & modify.
