const fs = require('fs');

console.log("before");

fs.readFile("data.txt","utf-8",(err,data)=>{
 if(err){
   console.log(err);
   return;
 }
 console.log(data);
});

console.log("after");

console.log("before sync file");
const data = fs.readFileSync("data.txt","utf-8");
console.log(data);
console.log("after sync file");

fs.writeFile("output.txt","hello world",(err)=>{
 if(err){
   console.log("error in the file");
 }
 else{
   console.log("write success");
 }
});

fs.writeFileSync("output2.txt","kabir");
console.log("sync write success");
