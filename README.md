# InputSend

Emulates a virtual input device that receives its inputs over the network

This was created because I wanted to control my phone running postmarketOS but RDP and VNC sucked

## Compiling

### Server

`gcc server.c -o server`

### Client

Install SDL 3 then

`gcc client.c -o client -lSDL3`

## Usage

Simply run the server like `./server`

On the other device, run `./client 127.0.0.1`. The client uses that IP address (`localhost`) as the default IP address if unspecified.
