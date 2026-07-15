// const fs=require('fs');


// //asynchronous way of reading a file
// console.log("before")
// fs.readFile("data.txt","utf-8",(err,data)=>{
//  console.log(data)
// })
// console.log("after")

// // synchronous way of reading a file
// console.log("before sync file")
// const data=fs.readFileSync("data.txt","utf-8");
// console.log(data)
// console.log("after sync file")

// //asynchronous way of writing a file
// const result=fs.writeFile("output.txt","hello world",(err)=>{
//     if(err){
//         console.log("error in the file")
//     }
//     else{
//         console.log("write success")
//     }
// });

// // synchronous way of writing a file
// const result2=fs.writeFileSync("output2.txt","kabir");
// console.log(result2)

FileSystem.sy