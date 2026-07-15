const mongoose = require("mongoose");

async function connectDB(){
    
    await mongoose.connect("mongodb+srv://Backend:NIKKDN123@backend.dwv5lxc.mongodb.net/kadyan")

    console.log("Connected to Database");
}

module.exports = connectDB