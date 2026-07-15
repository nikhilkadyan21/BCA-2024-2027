const http = require('http');
const fs = require('fs');
const url = require("url");

const express = require("express");
const app = express();
app.get("/", (req,res) => {
    res.send("Welcome to the home page")
});

app.listen(1009, () =>{
    console.log("Server is running on port 1009")
});

function handler(req, res) {

    const log = `${req.method} ${req.url} ${Date.now()} - New Request Received\n`;
    const myurl = url.parse(req.url, true);
    console.log(myurl);

    fs.appendFile("log.txt", log, (err) => {
        if (err) console.error(err);

        switch (myurl.pathname) {

            case "/about":
                const username = myurl.query.name || "Guest";
                res.end(`Hello, ${username}`);
                break;

            case "/contact":
                console.log(req.method);
                res.end("Welcome to Contact Page");
                break;

            case "/sign-in,sign-up":
                if (req.method === "GET") {
                    res.end("Please sign-in/sign-up to continue");
                } 
                else if (req.method === "POST") {
                    res.end("Signup successful");
                } 
                else {
                    res.statusCode = 405;
                    res.end("Method Not Allowed");
                }
                break;

            default:
                res.statusCode = 404;
                res.end("Page Not Found");
        }
    });
}

const server = http.createServer(handler);

server.listen(1009, () => {
    console.log("Server is running on port 1009");
});