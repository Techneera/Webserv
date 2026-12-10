#include <expensive-server.hpp>

OutBoundFile::OutBoundFile() : isSending(false) {}

void OutBoundFile::initialize(const string& source, int sink)
{
    this->source = open(source.c_string(), O_RDONLY | O_NONBLOCK);
    this->sink = sink;
    setAsNonBlocking(this->sink);
    numBytesAvailable = numBytesSent = 0;
    isSending = true;
}

void OutBoundFile::sendExtraData()
{
    if (!isSending) return !allDataFlushed();
    if (!dataReadyToBeSent())
    {
        readMoreData();
        if (!dataReadyToBeSent()) return true;
    }
    writeMoreData();
    return true;
}
