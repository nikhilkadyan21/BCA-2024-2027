// iss file ka main kaam hai server ko start karna

const app = require("./src/app")

app.listen(1001,() => {
    console.log("Server is running on port 1001");
})