pr.write('1', (err) => {
    if(err) {
        console.log("error", err);
    }
    else console.log('value written');
});
