                                                          // Practice Questions of Data type

// Ques 1 -:
// Sol-:
// let x = 10;
// let y = 20;

// if(x>5 && y<25){
//     console.log("A");
// }
// else{
//     console.log("B");
// }

// Qued 2 -:
// Sol -:
// let isAdmin = true;
// let isLoggedin = False;

// if(isAdmin || isLoggedin){
//     console.log("Access granted");
// }
// else{
//     console.log("Access Denied");
// }

// Ques 3 -:
let points = 50;

let status = points > 100?"Gold": points > 50?"Silver": "Bronze";
console.log(status);

// Ques 4 -:
let loggedIn = true;
let hasToken = false;

let access = loggedIn || hasToken? "Allow": "Deny";
console.log(access);

                                // Increament / Decreament Questions
// Ques 4 -:
let x = 3;
let y = x++;

console.log(x,y);

// Ques 5 -:
let p = 4;
let q = ++p;
console.log(p,q);

// Ques 6 -:
let m = 10;
console.log(m--);
console.log(m);

// Ques 7 -:
let n = 5;
let result = n++ + ++n;

console.log(result);

// Ques 8 -:
let likes = 100;

function likePost(){
    return ++likes;
}

console.log(likePost());
console.log(likes);

// Ques 9 -:
let count = 5;

if(--count === 5){
    console.log("Matched");
}
else{
    console.log("Not Matched");
}

                                  // control flow statements
 
// Ques 10 -: Write a program to find the greater number between two numbers.
// let a = 12;
// let b = 11;

// if(a > b){
//     console.log("yes "+ a +" is greater than " + b);
// }
// else{
//     console.log("No " + a + " is snmaller than " + b);
// }

// Ques 11 -: Write a program to check whether a number is positive or negative using if-else.
let number = -1000000;

if(number >= 0){
    console.log("Number is Positive.");
}
else{
    console.log("Number is negative");
}

// Ques 12 -: Write a program to check whether a person is eligible to vote or not.
let age = 1;
if(age >= 18){
    console.log("The Person is eligible for voting");
}
else{
    console.log("The person isn't eligible for voting");
}

// Ques 13 -: Write a program to display: “Pass” if marks are greater than 40, “Fail” otherwise.

let mark = 40;
if(mark >= 40){
    console.log("Pass");
}
else{
    console.log("Fail");
}

// Ques 14 -: Write a program to find the largest among three numbers using if-else.
let a = 1;
let b = 2;
let c = 3;

if(a > b & c){
    console.log(a+ " is greater than b & c");
}
else if(b > a & c){
    console.log(b+ " is greater than a & c");
}
else{
    console.log(c+ " is greater than a & b");
}
// Ques 15 -: Write a program to calculate grades:90+ → A ,75–89 → B, 50–74 → C, Below 50 → Fai
let marks = 56;

if(marks >= 90){
    console.log("Grade A+");
}
else if(marks >= 80){
    console.log("Grade A");
}
else if(marks >= 70){
    console.log("Grade B+");
}
else if(marks >= 60){
    console.log("Grade B");
}
else if(marks >= 50){
    console.log("Grade C+");
}
else{
    console.log("Fail");
}

//Ques 16 -: Question of early return pattern.
function getVal(val){
    if(val <= 100) return "A";
    else if(val <= 75) return "B";
    else if(val <= 50) return "c";
    else return "D";
}
console.log(getVal(80));

// Ques 17 -: Print all even numbers from 1 to 100.
// let num = prompt("Enter a number :");

// for (let i = 0; i <= num; i += 2) {
//     console.log("The even numbers are: " + i);
// }

// Ques 18 -: Find the sum of first 10 natural numbers using a loop.
// let natnumber = Number(prompt("Enter a number"));

// let sum = 0;

// for(let i = 1; i <= natnumber; i++){
//     sum = sum + i;
// }
// console.log("The sum of these natural number :" +sum);

// Write a program to reverse a number.
// let revNumber = Number(prompt("Enter the number"));

// let start = 0;

// for(let i = 0; i >=revNumber; i--){
//     start = start - 1;
// }
// console.log("The rev number from" +revNumber +"is" +i);

// Print numbers from 1 to 10 using a for loop.
let num = 10;

for(let i = 0; i <= num; i++){
    console.log(i);
}

// print odd number from 1 to 20 using while loop.