# 🔑 C++ Socket Password Manager

A client-server password logging system written in C++ that communicates over TCP network sockets. The system is split into a **Windows client** (using Winsock) and a **Linux server** (using standard POSIX sockets).

## 📡 Architecture & Design

```
[ Windows Client (Winsock) ] <====== TCP (Port 5506) ======> [ Linux Server (POSIX) ]
         (client.exe)                                                (server)
```

- **Client (`/client`)**: Designed to run on a Windows machine. It initiates TCP handshakes, sends command requests, and handles interactive terminal input/output.
- **Server (`/server`)**: Designed to run on a Linux environment (or a Raspberry Pi/homelab). It binds to port `5506`, listens for incoming client connections, and reads/writes credentials to a flat-file database (`passwords.csv`).

### Protocol Commands
The communication protocol is governed by command IDs defined in `globalInformation.h`:
- `0` (`GETRANDOMPERSON`): Requests all records from the server.
- `1` (`ADDRECORD`): Adds a new credential record to the server.
- `2` (`GETSPECIFICPERSON`): Requests a specific credential matching a search query.

---

## 🛠️ Build & Compilation

### 1. Compile the Server (Linux / macOS)
Navigate to the server directory and compile using `g++`:
```bash
cd server
make
```
This produces a compiled binary called `server`. Run it with:
```bash
./server
```

### 2. Compile the Client (Windows with MinGW/g++)
Navigate to the client directory and compile:
```bash
cd client
make
```
This links the Windows Socket libraries (`-lws2_32` and `-lwsock32`) and produces `client.exe`. Run it via the Windows CMD or PowerShell:
```cmd
client.exe <command_id>
```
*Note: Make sure to update the server IP address in `client/winSocks.cpp` (defaults to `192.168.1.230`) to match your server's LAN IP address.*

---

## 🔒 Security Disclaimer
This project is built as a learning demonstration of C++ low-level socket programming and network protocol design. The connection is unencrypted and the database is stored in raw plaintext (`passwords.csv`). **Do not use this to store real passwords.**
