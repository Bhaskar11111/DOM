let btn=document.querySelector("#btn");
let mains=document.querySelector("#main");

btn.addEventListener('mousemove',()=>
{
    let scale=Math.random()*5;
    let c1=Math.floor(Math.random()*500);
    let c2=Math.floor(Math.random()*500);
    let c3=Math.floor(Math.random()*500);
    let r=Math.random()*360;
    let x=Math.random()*100;
    let y=Math.random()*100;
    let div=document.createElement('div');
    div.style.height='100px';
    div.style.width='100px';
    div.style.backgroundColor=`rgb(${c1},${c2},${c3})`;
    div.style.position='absolute';
    div.style.left=x+'%';
    div.style.top=y+'%';
    div.style.rotate=r+'deg';
    div.style.scale=scale;

    mains.appendChild(div);
})