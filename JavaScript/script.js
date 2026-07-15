// // var let const
// var a = 12;
// var b = 12;
// var sum = a + b;

// console.log(sum);

// let dulha = "Gandaas ka";
// let dulhan = "Gandaas ki";

// Temporal Dead Zone

// let a = undefined;

// console.log(a);

// a = 12;

// let -> hoist -> X
// const -> hoist -> X
// Var -> hoist -> undefined

// console.log(J);
// var J = "Hello";

// console.log(a);
// let a = 21;

// var a = 2; // it is global 
// {
//     var a = 1; // It is also a global because var doesn't respect curly breces , So answer will be 1.
// }
// console.log(a);

// let a = 10; // let is a block scope but it is also a global scope because it not under curly braces.
// {
//     let a = 20;
//     console.log("inside : ",a);
// }
// console.log("outside :",a);

// Confusion queston for most of the students
// if(true){
//     var a = 1;
//     let b = 2;
// }
// console.log(a);
// console.log(b);

// Primitive datatypes -> string, number, boolean, null, bigInt, undefined, symbol

// let name = "Nikhil";
// let b = name;
// name = name + "Kadyan";

// let a = [1,2,3];
// let b = a;

// b.pop();

// Refference DataTypes -> arrays, objects, functions

// null -> iska matlab humne jaan boojh kar koi value nahi di

// Undefined -> undefined ka matlab hai ki aapne ek variable banaya aur usey value nahi di to jo default value hogi woh undefined hogi

// var a = null;

// Symbol

// let obj = {
//     name : "Nikhil Kadyan",
//     age: 20,
//     address: 'sewah',
//     university: 'Geeta University',
//     uid: 2409301034
// };


// let a2 = Symbol("adress 2:");
// obj[a2] = "Panipat";

// Arrays

// let a = [20, 21, 22, 23];
// let b = a;

// b.push(24);

// Dynamic Typing -> javascript(js) mein static typing nahi hai and yaha par hai dynamic typing jiska matlab hai aap data ko change kar sakte ho kyunki yaha par dynamic typing hai

// type quirks(e.g., typeof null == 'object')

// a = "51" + 51 // concatenation
// b = a;
// console.log(b);


                                                            // truely and falsey values

// undefined, string, NaN, document.all, null and 0 -> all these values are false.
// all other values are convert in true

// predict the result : true + false , null + 1, 5 + "5", !!undefined 

                                                                    // operatos

// (+) peforms two different works -> {
// 1 + 1 = 2 (it is addition)
// "Nikhil" + "kadyan" (this is called concatenation) 
// }

// let isAdmin = true;
// let isLoggedin = false;

// if(isAdmin || isLoggedin){
//     console.log("Access granted");
// }
// else{
//     console.log("Access Denied");
// }