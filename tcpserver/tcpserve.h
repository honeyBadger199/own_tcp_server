#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
typedef unsigned char int8;
#include <stdbool.h>
typedef unsigned short int16;
typedef unsigned int int32;
typedef unsigned long long int64; 
typedef void (*tcp_callback)(connection *);

#define $c (char *)
#define $i (int)
#define $1 (int8 *)
#define $2 (int16 *)
#define $4 (int32 *)
#define $8 (int64 *)

#define public_eval __attribute__((visibility("default")))
#define private_eval __attribute__((visibility("hidden")))
#define protected_eval __attribute__((visibility("protected")))
#define init __attribute__((ctors))

struct tcp_server{
    int32 fd;
    int8 status:1;
    int16 port;
    int8 errmsg[];
};
struct tcp_connection{
    int32 fd;
    int16 port;
    int8 hostId[16];

};

enum {
    ErrSatus,
    OkStatus
};
typedef struct tcp_connection connection;
typedef struct tcp_server servert;
/*
#define reterr(x)   do {  \
        servert *_serv;  \
        int16 _sz, _len;   \

        _sz = sizeof(struct tcp_server) \
            + (_len = $2 strlen($c (x))) \
            +1; \
        _serv = (servert *)malloc($i _sz); \
        assert(_srv);   \
        memset($c _serv,0,$i _sz); \
        _serv.status = ErrSatus; \
        memmove($c _srv.errmsg,$c (x),$i _len); \
        \
        return _srv; \
    }while(0)
*/

int main(void); 
typedef void (*tcp_callback)(connection *);
public_eval servert *tcpserver(int16 port, tcp_callback handler);
private_eval bool okFunction(void);
private_eval char *errfunct(void);
private_eval init void start();
private 
