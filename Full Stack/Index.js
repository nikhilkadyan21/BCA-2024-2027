// // console.log("Hello");
// const math = require("./maths");

// console.log(math(2,2));





fs.appendfilesync(
    "example.txt",
    "\n this is an append text using sync method",
);

fs.copyfilesync("data.txt", "data_copy.txt");

fs.renamesync("data_copy.txt", "data_renamed.txt");

fs.unlinksync("data_copy.txt");