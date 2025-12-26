/* tcpserver.c*/
#define _GNU_SOURCE
#include <tcpserve.h>
#include <netinet/in.h>
#include <sys/socket.h>

public_eval servert *globalServe;


#define handler() handler_
private_eval void handler_(connection *conn){
    return;
}
private_eval init start(){
    globalServe = (servert *)0;
    return;
}

public_eval servert *tcpserver(int16 port, tcp_callback handler){
    signed int ret;
    int32 s;
    int32 socketClient;
    struct sockaddr_in sock;
    struct sockaddr_in cli;
    struct sockaddr_in addr;
    servert *srv;
    int16 sizeOfServer;

    if(globalServe){
        perror("tcp server already initialized");
        return NULL;
    }

    ret =socket(AF_INET,SOCK_STREAM,0);
    if(ret < 0){
        perror("Error creating socket");
        return NULL;
    }else{
        s = $4 ret;
    }
    struct sockaddr_in addr;
    addr.sin_family = AF_INET;
    addr.sin_port = htons(port);
    addr.sin_addr.s_addr = INADDR_ANY;
    ret = bind($i s,(struct sockaddr *)&addr,sizeof(struct sockaddr_in));
    if(ret < 0){
        close($i s);
        perror("Error binding socket");
        return NULL;
    }

    ret = listen($i s,5);
    if(ret < 0){
        close($i s);
        perror("Error listening on socket");
        return NULL;
    }

    sizeOfServer = sizeof(struct tcp_server);
    srv = (servert *)malloc($i sizeOfServer);
    assert(srv);
    memset($c srv,0,$i sizeOfServer);
    srv->status = OkStatus;
    srv->fd = $i s;
    srv->port = port;
    globalServe = srv;
    return srv;


}

private_eval bool okfunction(){
    if (!globalServe){
        return false;
    }
    return (globalServe->status == OkStatus);
}

private_eval char *errfunct(){
    if(!globalServe){
        return "tcp server not initialized";
    }else if(globalServe->status != ErrSatus){
        return "No error";
    }
    else{
        return $c globalServe->errmsg;
    }
}

int main(){
    public_eval servert *serviceServer;
    serviceServer = tcpserver(8585,handler());

    if(!serviceServer && serviceServer.ok()){
        perror("Error handling tcp_server");
        return -1;
    }
    printf("Listening to port %d\n",8585);

}