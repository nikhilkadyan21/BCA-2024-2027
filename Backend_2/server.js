const app = require("./src/app")
const connectDB = require("./src/db/db")

connectDB();

app.listen(1001,() => {
    console.log("Server is running on port 1001");
})
