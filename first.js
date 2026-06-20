function fib(nth){
    if(nth === 0){
        return 0;
    }else if(nth === 1){
        return 1;
    } else {
        return fib(nth - 1) + fib(nth - 2);
    }
}
console.log(fib(7));