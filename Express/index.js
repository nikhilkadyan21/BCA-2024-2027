const http = require('http');
const fs = require('fs');
const url = require("url");

const express = require("express");
const app = express();
app.get("/", (req,res) => {
    res.send("Welcome to the home page")
});
app.get("/about",(res,req) => {
    const username = req.query.myname; 
    res.send('Hello, ${userName}');
});

app.listen(1009, () =>{
    console.log("Server is running on port 1009")
});
