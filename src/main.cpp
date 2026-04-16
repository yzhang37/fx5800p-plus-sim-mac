#include <SDL3/SDL.h>

#include <iostream>

namespace {

constexpr char kWindowTitle[] = "fx-5800P PLUS Simulator";
constexpr int kWindowWidth = 960;
constexpr int kWindowHeight = 540;

void log_key_event(const SDL_KeyboardEvent& key_event, const char* action) {
    const char* key_name = SDL_GetKeyName(key_event.key);
    const char* scancode_name = SDL_GetScancodeName(key_event.scancode);

    std::cout << "key " << action << ": "
              << "key=\"" << (key_name != nullptr ? key_name : "unknown") << "\" "
              << "scancode=\"" << (scancode_name != nullptr ? scancode_name : "unknown") << "\" "
              << "repeat=" << (key_event.repeat ? "true" : "false")
              << '\n';
}

}  // namespace

int main() {
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::cerr << "SDL_Init failed: " << SDL_GetError() << '\n';
        return 1;
    }

    SDL_Window* window = SDL_CreateWindow(
        kWindowTitle,
        kWindowWidth,
        kWindowHeight,
        SDL_WINDOW_RESIZABLE
    );

    if (window == nullptr) {
        std::cerr << "SDL_CreateWindow failed: " << SDL_GetError() << '\n';
        SDL_Quit();
        return 1;
    }

    bool running = true;
    while (running) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            switch (event.type) {
                case SDL_EVENT_QUIT:
                    running = false;
                    break;
                case SDL_EVENT_KEY_DOWN:
                    log_key_event(event.key, "down");
                    break;
                case SDL_EVENT_KEY_UP:
                    log_key_event(event.key, "up");
                    break;
                default:
                    break;
            }
        }

        SDL_Delay(16);
    }

    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}
