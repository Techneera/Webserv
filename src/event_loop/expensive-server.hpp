#include <sys/epoll.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
#include <string>

#define MAX_EPOLL_EVENTS 1024

class OutBoundFile
{
    public:
        OutBoundFile();
        void initialize(const std::string& source, int sink);
        bool sendExtraData();

    private:
        int                 source, sink;
        static const size_t kBufferSize = 128;
        char                buffer[kBufferSize];
        size_t              numBytesAvailable, numBytesSent;
        bool                isSending;

        // private helpers

};
