//Write a function to print hello

// function abcd()
// {
//     console.log("Hello");
// }
// abcd()


//Write a function to add two numbers

// function abcd(a,b)
// {
//     // console.log(a+b);
//     return a+b;   
// }
// let ans=abcd(12,3)
// console.log(ans);


//Write a function with a default parameter name ="Guest" that prints "Hi <name>"

// function abcd(guest='Guest')
// {
//     console.log(`Hi ${guest}`);
// }
// abcd()


// Use rest parameters to make a function that adds unlimited numbers   

// function abcd(...num)
// {
//     let sum=0;
//     num.forEach((val)=>
//     {
//         sum+=val;
//     })
//     console.log(sum);
    
// }
// abcd(1,2,3,4,5,6,7,8,9,10)

//Using reduce

// function abcd(...num)
// {
//    let ans= num.reduce((acc,val)=>{
//         return acc+val;
//     },0)
//     console.log(ans);
    
// }
// abcd(1,2,3)

// Create an IIFE that prints "I run instantly"

// (()=>
// {
//     console.log("hello");
    
// })
// ()

// Make a nested function where the inner one prints variable from the outer one

// function abcd()
// {
//     let a=12;
//     function xyz()
//     {
//         console.log("hi from child function",a);
//     }
//     xyz()
// }
// abcd()


// Create an array of 5 fruits. Add one at the and and remove one from the beginning

// let arr=["apple","banana","kiwi","grape","watermelom"]
// arr.push("orange")
// arr.shift()
// console.log(arr);


// Use a loop to print all elements of an array

// let arr=[1,2,3,4,5,6,7,8,9,0];
// for(let i=0; i<arr.length; i++)
// {
//     console.log(arr[i]);
    
// }


//Create an object person with keys name, age, and city, and print each key's value

// let obj={
//     name:"Sunny",
//     age:20,
//     city:"Indore"
// };

// let {name, age, city}=obj;
// console.log(name);
// console.log(age);
// console.log(city);


//Using for in loop

// let obj={
//     name:"Sunny",
//     age:20,
//     city:"Indore"
// };

// for(let key in obj)
// {
//     console.log(key+": "+obj[key]);    
// }

// Create a setTimeout and print hello after 3 seconds

// let timer=setTimeout(()=>
// {
//     console.log("Hello");
    
// },3000)

//Write a higher order function that takes another function and executes it two times

// function abcd(func)
// {
//     func();
//     func();
// }
// abcd(()=>
// {
//     console.log("hello from func");
    
// })  


// Create one pure function that always returns the same output for given input, and one impure function using a global variable

// let a=12;
// function pure(val)
// {
//     console.log(val+a); 
// }

// pure(10);
// pure(10);


// let b=12;
// function impure(val)
// {
//     b++;
//     console.log(val+b);    
// } 

// impure(10);
// impure(10);


// Write a funciton that uses object destructuring inside parameters to extract and print name and age

// let obj={
//     name:"Sunny",
//     age:20,
// }

// function abcd({name,age}=obj) //destructuring => name and age are the variable
// {
//     console.log(name);
//     console.log(age);   
// }
// abcd()


// Demonstrate the difference b/w normal function and arrow function when used as object methods (this isue)

// let obj={
//     name:"sunny",
//     func:function(){
//         console.log(this);  
//     },
//     func2:()=>
//     {
//         console.log(this);    
//     }
// }
// obj.func();
// obj.func2();


// Give an array of numbers, use map() to create a new array where each number is squared

// let arr=[1,2,3,4,5];
// let newarr=arr.map((val)=>
// {
//    return val*val;
    
// })
// console.log(newarr);


// Use filter() to get only even numbers from an array

// let arr=[1,2,3,4,5,6,7,8];
// let evenarr=arr.filter((val)=>
// {
//     return val%2==0;
// })
// console.log(evenarr);


// Use useReducer() to find the total salary from an array of numbers [1000,2000,3000]

// let arr=[1000,2000,3000]
// let total=arr.reduce((acc,val)=>
// {
//     return acc+val;
// },0)

// console.log(total);


// Create an array of names and use some() and every() to test a condition 

// let names=["Dhaneshwar", "Aum","Sunny","Harsh"];
// let someCondition=names.some((val)=>
// {
//     return val.length>3
// })
// let everyCondition=names.every((val)=>
// {
//     return val.length>3
// })

// console.log(someCondition);
// console.log(everyCondition);


//Create an object and perform freeze() and seal() operations

// let user={
//     name:"sunny",
//     age:20,
//     email:"s@s.s",
// }
// Object.freeze(user);
// user.name="Bhaskar"
// console.log(user);


// let user={
//     name:"sunny",
//     age:20,
//     email:"s@s.s",
// }
// Object.seal(user);
// user.name="Bhaskar"
// console.log(user);


//Create a nested object (user -> address -> city) and access the city name inside it

// let obj={
//     user:{
//         name:"sunny",
//         address:{
//             city:"Indore",
//         }
//     }
// }
// let{user}=obj;
// let{name,address}=user;
// let{city}=obj.user.address

// console.log(city);


let obj={
    name:'sunny',
    func1:function()
    {
        console.log(this);   
    },
    func2:()=>
    {
        console.log(this);
    }
}
obj.func1();
obj.func2();
