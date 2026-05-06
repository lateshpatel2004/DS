const express = require("express");
const cors = require("cors");
const app = express();

app.use(cors());

app.get("/", (req, res) => {
  res.send("Server running");
});

app.get("/:op", (req, res) => {
  let { op } = req.params;
  let { a, b } = req.query;

  a = Number(a);
  b = Number(b);

  let result;

  switch(op) {
    case "add": result = a + b; break;
    case "subtract": result = a - b; break;
    case "multiply": result = a * b; break;
    case "divide":
      if (b === 0) return res.json({ success: false, error: "Divide by 0" });
      result = a / b;
      break;
    default:
      return res.json({ success: false, error: "Invalid operation" });
  }

  res.json({ success: true, result });
});

app.listen(3000, () => console.log("Server is Running"));