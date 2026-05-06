# 🧮 CalcNet — Distributed Calculator Application
### Assignment No. 7 | Web Service + Distributed Client

---

## 📁 Project Structure

```
calculator-app/
├── server/
│   ├── server.js        ← Node.js + Express REST API (Web Service)
│   └── package.json     ← Dependencies
└── client/
    └── index.html       ← HTML/CSS/JS Client (Distributed App)
```

---

## ⚙️ Prerequisites

Install these before starting:

| Tool | Download |
|------|----------|
| **Node.js** (v18+) | https://nodejs.org |
| **VS Code** | https://code.visualstudio.com |
| **Live Server extension** | Install from VS Code Extensions |

---

## 🚀 Steps to Run in VS Code

### Step 1 — Open the Project
1. Open **VS Code**
2. Go to **File → Open Folder**
3. Select the `calculator-app` folder

---

### Step 2 — Start the Web Service (Server)

1. Open a **New Terminal** in VS Code  
   *(Menu → Terminal → New Terminal)*

2. Navigate to the server folder:
   ```bash
   cd server
   ```

3. Install dependencies (first time only):
   ```bash
   npm install
   ```

4. Start the server:
   ```bash
   node server.js
   ```

5. You should see:
   ```
   ✅  Calculator Web Service running at http://localhost:3000
   ```

   > ⚠️ Keep this terminal open. The server must stay running.

---

### Step 3 — Start the Client Application

**Option A — Using Live Server Extension (Recommended)**

1. In VS Code, go to **Extensions** (Ctrl+Shift+X)
2. Search for **"Live Server"** by Ritwick Dey → Install it
3. Open `client/index.html` in the editor
4. Click **"Go Live"** in the bottom-right status bar
5. Browser opens at `http://127.0.0.1:5500/client/index.html`

**Option B — Open file directly**

1. Open `client/index.html` in your browser  
   *(Right-click → Open with → your browser)*

---

### Step 4 — Use the App

1. The status bar at the top should show **"Web service online"** (green dot)
2. Enter two numbers in the input fields
3. Click any operation button: **Add, Subtract, Multiply, Divide, Modulo, Power**
4. See the result displayed instantly
5. Click **↺ Refresh History** to view all calculations stored on the server

---

## 🧪 Test the API Directly (Optional)

Open your browser and visit these URLs while the server is running:

| Endpoint | Example URL |
|----------|-------------|
| Add | `http://localhost:3000/add?a=10&b=5` |
| Subtract | `http://localhost:3000/subtract?a=20&b=8` |
| Multiply | `http://localhost:3000/multiply?a=6&b=7` |
| Divide | `http://localhost:3000/divide?a=100&b=4` |
| Modulo | `http://localhost:3000/modulo?a=17&b=5` |
| Power | `http://localhost:3000/power?a=2&b=10` |
| History | `http://localhost:3000/history` |

---

## 📡 API Response Format

```json
{
  "success": true,
  "operation": "add",
  "operandA": 10,
  "operandB": 5,
  "result": 15,
  "timestamp": "2025-01-01T10:00:00.000Z"
}
```

---

## 🛑 Stopping the Application

- Press **Ctrl + C** in the terminal to stop the Node.js server
- Close the browser tab to close the client

---

## 🔧 Troubleshooting

| Issue | Fix |
|-------|-----|
| `npm: command not found` | Install Node.js from nodejs.org |
| Red dot / "Cannot reach server" | Make sure `node server.js` is running |
| Port 3000 already in use | Change `const PORT = 3000` in server.js to `3001` |
| CORS errors in browser | Already handled — cors package is installed |

---

## 📘 Theory Summary

| Concept | In this project |
|---------|----------------|
| **Web Service** | `server.js` — Express REST API on port 3000 |
| **Distributed Client** | `index.html` — separate app consuming the API |
| **HTTP Methods** | GET requests with query parameters |
| **JSON Format** | Server returns structured JSON responses |
| **Client-Server Arch.** | Client fetches data, server processes & responds |
| **API Endpoint** | `/add`, `/subtract`, `/multiply`, etc. |
