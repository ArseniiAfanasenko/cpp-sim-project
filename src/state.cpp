#include <IMPLEMENTED/engine.hpp>
#include <IMPLEMENTED/state.hpp>

void Engine::HandlePause() {
  switch (engine_state) {
    case State::Normal:
      engine_state = State::Paused;
      deltaTime = 0;
      break;
    case State::Speedup:
      engine_state = State::PausedAfterSpeedup;
      deltaTime = 0;
      break;
    case State::Paused:
      engine_state = State::Normal;
      deltaTime = 1 / 60.f;
      break;
    case State::PausedAfterSpeedup:
      engine_state = State::Speedup;
      deltaTime = 1 / 30.f;
      break;
  }
}

void Engine::HandleSpeedup() {
  switch (engine_state) {
    case State::Normal:
      engine_state = State::Speedup;
      deltaTime = 1 / 30.f;
      break;
    case State::Speedup:
      engine_state = State::Normal;
      deltaTime = 1 / 60.f;
      break;
    case State::Paused:
      engine_state = State::PausedAfterSpeedup;
      break;
    case State::PausedAfterSpeedup:
      engine_state = State::Paused;
      break;
  }
}