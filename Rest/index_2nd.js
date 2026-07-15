// dowload the data from mockaroo

const express=require('express');
const app=express();
const users=require("./package-lock.json");
const fs = require("fs");
app.use(express.urlencoded({extended: false}));

//app.use(express.json());
//const PORT=3000;
//pass the data html form
// app.get("/html/users",(req,res)=>{
//     const html=`<ol>
//     <li>${users[0].first_name}</li>
//       <li>${users[1].first_name}</li>

//     </ol>`;
//     res.send(html);
// });

//create a map method in user

app.get("/html/users",(req,res)=>{
    const html=`<ol>
   
        ${users.map((user)=>`<li>${user.first_name}</li>`).join("")}


    </ol>`;
    res.send(html);
});

// fetch user detail particular id

app.get("/users/:id",(req,res)=>{
    const id=req.params.id;
    const user=users.find((user)=>user.id==parseInt(id));
    
    res.send(user);

});

app.get('/users',(req,res)=>{
   // res.send("Welcome to the Home page");
   res.json(users);

});

app.post("/signup",(req,res)=>{
    const body=req.body;
    users.push({...body,id: users.length+1});
    fs.writeFile("./mock_data.json",JSON.stringify(users),(err,data)=>{
        return res.json({message:"User created successfully"});
    });
   // res.send("Signup successful");
});

app.patch("/update",(req,res)=>{
    res.send("Update successful");
});

app.delete("/delete",(req,res)=>{
    res.send("Delete successful");
});


app.listen(3000,()=>{
    console.log("Server is running on port 3000");
});

/*app.listen(PORT,()=>{
    console.log("Server is running on port 3000");
}); */