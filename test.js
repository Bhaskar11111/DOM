// let box=document.querySelector("#box");
// let btn=document.querySelector('button');

// btn.addEventListener('click',()=>
// {
//     var a=Math.floor(Math.random()*200);
//     var b=Math.floor(Math.random()*200);
//     var c=Math.floor(Math.random()*200);
    
//     box.style.backgroundColor=`rgb(${a},${b},${c})`
// })


// let arr=['sunny','xyz','abc','aum','bhaskar','ethan'];
// let a=Math.floor(Math.random()*arr.length);
// console.log(arr[a]);


let arr=[
    {
        team:'csk',
        color:'yellow',
        color2:'blue',
    },
    {
        team:'rcb',
        color:'red',
        color2:'black',
    },
    {
        team:'mi',
        color:'blue',
        color2:'gold',
    },
    {
        team:'rr',
        color:'pink',
        color2:'blue',
    },
    {
        team:'srh',
        color:'orange',
        color2:'black',
    },
    {
        team:'pbks',
        color:'red',
        color:'silver',
    },
]


let text=document.querySelector("#text");
let btn=document.querySelector('button');
let box=document.querySelector("#box")
let mains=document.querySelector("#main")

btn.addEventListener('click',()=>
{
    var a=arr[Math.floor(Math.random()*arr.length)];
    text.innerHTML=a.team
    box.style.backgroundColor=a.color;
    mains.style.backgroundColor=a.color2;
})