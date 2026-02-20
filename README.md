# \# 🎓 Enterprise Student Record Management System (Backend)

# 

# A production-inspired backend system built using \*\*C++ and PostgreSQL\*\* following layered architecture and OOP principles.

# 

# This project simulates an enterprise-grade student management system with database integration, validation, logging, and secure query handling.

# 

# ---

# 

# \## 🚀 Tech Stack

# 

# \- C++

# \- PostgreSQL 18

# \- libpq (PostgreSQL C API)

# \- Object-Oriented Programming (OOP)

# \- Layered Architecture

# \- MSYS2 (Windows GCC toolchain)

# 

# ---

# 

# \## 🏗 Architecture

# 

# The project follows a clean layered architecture:

# 

# 

# Model Layer → Service Layer → Database Layer → Utility Layer

# 

# 

# \### 📂 Project Structure

# 

# 

# Enterprise\_Student\_Record\_System/

# │

# ├── main.cpp

# ├── database/

# │ └── enterprise\_schema.sql

# ├── docs/

# │ └── er diagram.png

# ├── include/

# │ ├── database/

# │ ├── models/

# │ ├── services/

# │ └── utils/

# ├── src/

# │ ├── database/

# │ ├── models/

# │ ├── services/

# │ └── utils/

# └── README.md

# 

# 

# ---

# 

# \## ✨ Features

# 

# \- Add Student

# \- View Students

# \- Delete Student

# \- PostgreSQL integration

# \- Prepared Statements (SQL Injection prevention)

# \- Email validation using `std::regex`

# \- Logging system

# \- Modular OOP design

# \- Relational database with foreign keys

# \- JOIN queries for department mapping

# 

# ---

# 

# \## 🗄 Database Design

# 

# The system includes:

# 

# \- Roles

# \- Admins

# \- Departments

# \- Students

# \- User Sessions

# \- Logs

# \- Audit Trail

# 

# Key Concepts:

# \- Foreign Key Constraints

# \- ENUM-based status

# \- Soft delete concept

# \- Triggers for auto-updating timestamps

# 

# ---

# 

# \## ⚙️ Setup Instructions (Windows + MSYS2)

# 

# \### 1️⃣ Install PostgreSQL

# 

# Download and install PostgreSQL 18  

# Remember your `postgres` password.

# 

# ---

# 

# \### 2️⃣ Create Database

# 

# Open terminal:

# 

# 

# psql -U postgres

# 

# 

# Run:

# 

# 

# CREATE DATABASE student\_db;

# \\c student\_db;

# 

# 

# ---

# 

# \### 3️⃣ Run Schema

# 

# 

# psql -U postgres -d student\_db -f database/enterprise\_schema.sql

# 

# 

# ---

# 

# \### 4️⃣ Update DB Password

# 

# Open:

# 

# 

# src/database/DatabaseHandler.cpp

# 

# 

# Update:

# 

# ```cpp

# PQconnectdb("dbname=student\_db user=postgres password=YOUR\_PASSWORD host=localhost port=5432");

# 

# Replace YOUR\_PASSWORD with your actual password.

# 

# 5️⃣ Compile (MSYS2 UCRT64)

# cd /c/Users/yourname/Downloads/Enterprise\_Student\_Record\_System

# 

# g++ main.cpp src/models/\*.cpp src/utils/\*.cpp src/database/\*.cpp src/services/\*.cpp -lpq -o student\_app

# 6️⃣ Run

# ./student\_app

# 🧪 Example CLI Output

# 1\. Add Student

# 2\. View Students

# 3\. Delete Student

# 4\. Exit

# Choice:

