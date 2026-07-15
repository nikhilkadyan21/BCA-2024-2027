const express = require('express');
const fs = require('fs');
const mongoose = require('mongoose');
const { type } = require('os');

const app = express();
app.use(express.json(),express.urlencoded({extended:true}));


//mongodb connection
mongoose.connect('mongodb://127.0.0.1:27017/BCA_Student').then(()=>{
    console.log("connected to mongodb");
}
).catch((err)=>{
    console.log(err);
});



//mongodb schema
const schema=new mongoose.Schema({
    firstName:{
        type:String,
        required:true,
    },
    lastName:{
        type:String,
        required:true,
    },
    email:{
        type:String,
        required:true,
        unique:true,
    },
    gender:{
        type:String,
        required:true,
    }

})
const User=mongoose.model('user',schema);


app.get('/', (req, res) => {
    res.send("hello world");
});

app.get('/user', (req, res) => {
    res.json(user);
});

const PORT = 3000;
app.get('/html/user',async (req, res) => {
    const alUser = await User.find({});
    const html = `<ol>
    ${allUser.map((User) => `<li>${User.firstName}</li>`).join("")}
    </ol>`;
    res.send(html);
});

app.get('/user/:id', (req, res) => {
    const id=req.params.id;
    const founduser=user.find(u=>u.id==id);
    if(!founduser){
        return res.send("User not found");
    }
    else{
        res.send(founduser);
    }
})

app.post("/signup",async (req, res) => {
    const body=req.body;
    if(!body || !body.first_name || !body.last_name || !body.email || !body.gender){
        return res.status(401).json({message: "All fields are required"});
    }
    const newUser = new User({...body});
    await newUser.save();
    res.status(201).json({message: "User created successfully",result});

});

app.patch('/update', (req, res) => {
    res.send("update successful");
});

app.delete('/delete/:id', (req, res) => {
   const id=req.params.id;
    const index=user.findIndex(u=>u.id==id);
    if(index==-1){
        return res.send("User not found");
    }
    else{
        user.splice(index,1);
        fs.watchFile('./dummy_data.json',JSON.stringify(user));
        res.send("delete successful");
    }
});

app.listen(3000, () => {
    console.log("server is running on port 3000");
});