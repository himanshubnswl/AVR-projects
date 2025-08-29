const { SerialPort} = require('serialport');
const {ReadlineParser} = require('@serialport/parser-readline');
const prompt = require('prompt-sync') ();

const pr = new SerialPort(
    {
        path:'COM3',
        baudRate: 9600,
    },
    (err) => {
        if(err) {
            console.log('error', err);
        }
    }
);
const parser = new ReadlineParser({
    delimiter: '\r\n',
    encoding: 'ascii'
});

pr.on('open', () => {
    console.log('port is now open');
});


pr.pipe(parser);



parser.on('data', (data) => {
    if(data == 'ready') {
        let value = prompt("enter value to set servo:  ");
        value = value + '\r';
        pr.write(value, 'ascii', (err) => {if(err) console.log(err)});
    }
    else {
        console.log('data received: ', data);
    }
});