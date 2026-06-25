#include "httppeer.h"
#include "helloworld.h"

namespace http
{
//@urlpath(null,hello)
std::string hello_world(std::shared_ptr<httppeer> peer)
{
    httppeer &client = peer->get_peer();
    peer->set_header("Content-Type", "text/plain; charset=utf-8");
    client << "Hello, World! Welcome to Paozhu C++ Web Framework!";
    return "";
}

} // namespace http
