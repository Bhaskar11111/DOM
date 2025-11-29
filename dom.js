// let btn=document.querySelector("#btn");
// let mains=document.querySelector("#main");

// btn.addEventListener('mousemove',()=>
// {
//     let scale=Math.random()*2;
//     let c1=Math.floor(Math.random()*300);
//     let c2=Math.floor(Math.random()*300);
//     let c3=Math.floor(Math.random()*300);
//     let r=Math.random()*360;
//     let x=Math.random()*100;
//     let y=Math.random()*100;
//     let div=document.createElement('div');
//     div.style.height='100px';
//     div.style.width='100px';
//     div.style.backgroundColor=`rgb(${c1},${c2},${c3})`;
//     div.style.position='absolute';
//     div.style.left=x+'%';
//     div.style.top=y+'%';
//     div.style.rotate=r+'deg';
//     div.style.scale=scale;
    
//     mains.appendChild(div);
// })





// let text=document.querySelector('#text');
// let btn=document.querySelector('#btn');

// btn.addEventListener('click',()=>
// {
//     text.innerHTML='Changing user...';

//     setTimeout(()=>
//     {
//        text.innerHTML='Hello, I am Bhaskar'; 
//     },3000)
// })



// let text=document.querySelector("#text");
// let btn=document.querySelector("#btn");
// let inner=document.querySelector("#inner");
// let container=document.querySelector("#container");
// let para=document.querySelector("#para");

// let grow=0;
// let random=Math.floor(Math.random()*100);
// btn.addEventListener('click',()=>
// {
//     btn.style.pointerEvents='none';
//      let timer=setInterval(()=>
//     {
//         grow++;
//         text.innerHTML=grow+ ' %';
//         inner.style.width=grow+"%";
                
//     },random)   
    
//     setTimeout(()=>
//         {
//             clearInterval(timer);
//             btn.style.opacity=0.5;
//             btn.innerHTML='Downloaded';
//             btn.style.backgroundColor='blue';
//             let para=document.createElement('h1');
//             para.innerHTML='Your file was downloaded in '+ random/10+' seconds'
//             container.appendChild(para);
//             // para.innerHTML='Your file was downloaded in '+ random/10+' seconds'
            
//         },random*100)
        
// })


let tap = document.querySelector("#tap");
let heart = document.querySelector("#heart");

let position=Math.random()*100
let position2=Math.random()*100
    tap.addEventListener('dblclick',()=>
    {
        heart.style.opacity=1;
        heart.style.transform="scale(1) rotate(-20deg)";
        heart.style.top=position+"%";
        heart.style.left=position2+"%";
      

        setTimeout(()=>
        {
            heart.style.transform='translateY(-320%)';
        },600)
        setTimeout(()=>
        {
           heart.style.opacity=0;
           heart.style.transform='scale(0)';
        },750)
    })


