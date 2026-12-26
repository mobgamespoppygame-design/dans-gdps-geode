#include <Geode/Geode.hpp>
#include <km7dev.server_api/include/ServerAPI.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    auto server = ServerAPI::get()->registerServer(
        "Dans GDPS",
        "https://dansgdps.ps.fhgdps.com/database"
    );
    ServerAPI::get()->setServer(server);
    log::info("Dans GDPS loaded!");
}
