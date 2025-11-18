// let age=prompt("Age:");
// if(age===null) console.error("You cancelled it");
// else if(age.trim()==="") console.error("Please enter something");
// else {
//   age = Number(age);
//   if (isNaN(age)) {
//     console.error("Please provide a number");
//   } 
//   else {
//     if(age<0) console.log("Invalid");
//     else if(age>=18) console.log("Eligible to vote");
//     else console.log("Can't vote");
// }
// }

    

// for(let i=1; i<=10; i++)
// {
//     console.log(`5 x ${i} = ${5*i}`);
    
// }


// let count =0
// for(let i=0; i<=15; i++)
// {
//     if(i>3)
//     {
//          count++;    
//     }
// }
// console.log(count);


// let password="Sunny123";

// let pass=prompt("Password?")

// if(pass===null) console.error("You cancelled it");
// else if(pass.trim()==="") console.error("Please enter the password");
// else {
//     if(pass===password) console.log("matched");
//     else console.log("not matched");
    
// }


// let pass=prompt("Password");

// while(pass!=="stop")
// {
//     console.log(pass);
//     pass=prompt("Password");
    
// }

// console.log("stop");


// let pass="sunny123";
// let attempts=0;
// let access=0;
// let password=prompt("Password");
// attempts++;

// if(pass===password) access=true;

// while(pass!==password)
// {
//     password=prompt("Password");
//     attempts++;
//     if(pass===password) 
//     {
//         access=true;
//         break;
//     }
//     if(attempts===3) 
//     {
//         console.error("Account locked");
//         break;
//         }
    
// }
// if(access===true) console.log("Logged in");



// let pass="sunny123";
// let attempts=0;
// let access=false;

// while(attempts<3)
// {
//     let password=prompt("Password");
//     attempts++;

//     if(pass===password)
//     {
//         access=true;
//         break;
//     }
//     if(attempts===3)
//     {
//         console.error("Account locked");
        
//     }
    
//     // if(pass===password)access=true;
// }
// if(access===true) console.log("done");


// let word="stop";
// let userword=prompt("Say something");
// let counter=0;

// while(word!==userword)
// {
// if(userword==="yes") counter++;
// userword=prompt("Say something");

// }
// console.log(`Total no. of yes: ${counter}`);


// for(let i=1; i<=50; i++)
// {
//     if(i%7===0)
//     {
//         console.log(i);
        
//     }
// }

// let sum=0;

// for(let i=1; i<=30; i++)
// {
//     if(i%2!==0)
//     {
//         sum+=i;
//     }
// }
// console.log(sum);


// let number=+prompt("Enter a number");
// while(number%2!==0)
// {
//     number=+prompt("Enter a number")
    
// }

// let start=prompt("Start");
// let end=prompt("End");

// if(start>=end) {
//     console.error("Start can't be bigger than end");
    
// }

// for(let i=start; i<=end; i++)
// {
//     console.log(i);
    
// }


// let counter=0;
// for(let i=1; i<=20; i++)
// {
//     if(i%2!==0) 
//         {
//             console.log(i);
//             counter++;
//         }
//         if(counter===4) break;
    
// }

// let count=0;

// for(let i=0; i<=20; i++)
// {
//     if(count===3) break;
//     if(i%2!==0)
//         {
//             console.log(i);
            
//             count++;
//         }
// }

// let positive=0;
// for(let i=1; i<=5; i++)
// {
//     let number=+prompt("Provide numbers");

//     if(number>=0)
//     {
//         // console.log("Positive");
//         positive++;
//     }
// }
// console.log(`Total positive numbers: ${positive}`);



// let balance=1000;
// let counter=0;

// while(counter<3 && balance>0)
// {
//     let amount=+prompt("Enter amount");
//     if(amount<=balance)
//     {
//         balance-=amount;
//         counter++;
//     }

//     else if(amount>balance)
//     {
//         console.error("Insufficient balance");
//         break;          
//     }
// }
// console.log(`Total balance: ${balance}`);



// for(let i=1; i<=10; i++)
// {
//     console.log(i);
//     if(i===5) break;
    
// }
// for(let i=1; i<=10; i++)
// {
//     if(i===5) break;
//     console.log(i);
    
// }


// let n=prompt("provide a number")
for(let i=0; i<4; i++)
{
    for(let j=0; j<4; j++)
    {
        console.log(" * ");
        
    }
    
}