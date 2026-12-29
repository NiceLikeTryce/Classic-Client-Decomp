#include "wow/gamepad_update_input.h"

#include <cmath>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

namespace wow {

extern uint32_t g_gamePadMoveMask;
extern uint8_t g_gamePadLeftStickActive;
extern uint8_t g_gamePadRightStickActive;
extern uint8_t g_gamePadLedOverrideActive;
extern uint32_t g_gamePadLedOverrideColor;
extern uint32_t g_gamePadCurrentLedColor;
extern uint32_t g_gamePadSelectedCharIndex;

extern GamePadCVar* g_cvarGamePadFactionColor;
extern GamePadCVar* g_cvarGamePadCameraPitchSpeed;
extern GamePadCVar* g_cvarGamePadCameraYawSpeed;
extern GamePadCVar* g_cvarGamePadCursorAutoEnable;
extern GamePadCVar* g_cvarGamePadCursorAutoDisableMode;
extern GamePadCVar* g_cvarGamePadCursorSpeedStart;
extern GamePadCVar* g_cvarGamePadCursorSpeedAccel;
extern GamePadCVar* g_cvarGamePadCursorSpeedMax;
extern GamePadCVar* g_cvarGamePadTankTurnSpeed;
extern GamePadCVar* g_cvarGamePadFaceMovement;
extern GamePadCVar* g_cvarGamePadFaceMaxAngleCombat;
extern GamePadCVar* g_cvarGamePadFaceMaxAngle;

extern uint8_t g_gamePadCursorEnabled;
extern uint8_t g_gamePadCursorLocked;
extern float g_gamePadCursorSpeedCurrent;
extern GamePadStickPendingMask g_gamePadStickPending;
extern GamePadFloat2 g_gamePadPrevGyroSpeed;

extern uint32_t g_inputControlState;
extern uint64_t g_inputControlFlags;
extern uint32_t g_inputControlMode;
extern uint64_t g_inputFocusFlags;
extern float g_gamePadDeadzone;
extern float g_gamePadWalkThreshold;
extern float g_gamePadTankForwardThreshold;
extern float g_gamePadStrafeAngleThreshold;
extern float g_gamePadFaceForwardMax;
extern float g_gamePadFaceBackMin;
extern float g_gamePadFaceBackOnlyMin;
extern float g_gamePadLegacyStrafeMin;
extern float g_gamePadLegacyForwardMax;
extern float g_gamePadLegacyBackMin;
extern float g_gamePadLegacyStrafeMax;
extern float g_gamePadFacingDeltaThreshold;

extern uint8_t GamePadNeedsRestart();
extern void GamePadLogMessage(const char* msg);
extern void GamePadShutdown();
extern void GamePadInit();
extern uint8_t GamePadIsConnected(uint64_t index);
extern GamePadDeviceState* GamePadGetDeviceState(uint64_t index);
extern void* GamePadGetConfig(uint64_t index);
extern GamePadControlledUnit* GamePadGetControlledUnit();
extern void* GamePadGetActiveCamera();
extern void* GamePadGetActivePlayer();
extern int32_t GamePadUnitGetFactionIndex(void* player);
extern GamePadCharSelectRecord* GamePadGetCharSelectRecord(uint32_t index);
extern int32_t GamePadFindLastSetBit(uint8_t mask);
extern void GamePadSetLedColor(uint32_t rgbColor);
extern uint32_t GamePadCanMoveUnit(uint32_t* inputState, GamePadControlledUnit* unit);
extern uint32_t GamePadCanTurnUnit(uint32_t* inputState, GamePadControlledUnit* unit);
extern void GamePadSetCursorMode(uint8_t enabled, uint8_t fromTouchPad);
extern uint32_t GamePadGetCurrentTimestampMs();
extern void GamePadSetControlFlag(
    uint32_t* inputState,
    uint32_t flagBit,
    uint32_t pressed,
    uint32_t timestampMs,
    uint32_t a5,
    uint32_t a6);
extern uint8_t GamePadIsAutoMoveActive(uint32_t* inputState);
extern void GamePadClearMouseLook(uint8_t state);
extern void GamePadNotifyInputActive(uint8_t active);
extern void GamePadSyncMovementLock(uint32_t* inputState, uint8_t lockState);
extern void GamePadMoveVirtualCursor(
    uint32_t* inputState,
    uint32_t timestampMs,
    const GamePadFloat2* delta,
    int32_t extra,
    uint8_t* outRightActive,
    uint8_t* outLeftActive);
extern uint8_t GamePadIsCursorCaptured(uint32_t* inputState, uint32_t timestampMs);
extern uint8_t GamePadConfigMatchesAxisMode(void* config, uint8_t stickId, uint8_t modeId);
extern void GamePadNotifyCVarDirty(const char* cvarName);
extern void GamePadApplyCameraTurn(void* camera, uint8_t a2, uint8_t a3, uint64_t a4);
extern uint32_t GamePadIsCameraTurningUnit(uint32_t* inputState, GamePadControlledUnit* unit);
extern void GamePadSyncCameraToUnit(void* camera);
extern void GamePadOnLeftStickStarted();
extern void GamePadOnLeftStickStopped();
extern void GamePadOnRightStickStarted();
extern void GamePadOnRightStickStopped();
extern void GamePadToggleWalkState(uint32_t* inputState);
extern void GamePadApplyTankTurn(void* camera);
extern void GamePadApplyUnitTurn(uint32_t* inputState, uint32_t timestampMs, uint64_t a3, uint8_t force);
extern void GamePadNormalizeStickVector(GamePadFloat2* vec);
extern double GamePadComputeDesiredFacingDelta();
extern uint8_t GamePadUnitInCombatOrTargeting(GamePadControlledUnit* unit);
extern void GamePadCommitDesiredMoveAngle(uint64_t a1, uint64_t a2);
extern void GamePadApplyUnitFacing(uint32_t* inputState, uint32_t timestampMs);

namespace {

constexpr float kDegToRad = 0.017453292f;
constexpr float kPiFloat = 3.1415927f;
constexpr float kFloatEps = 0.00000023841858f;

inline bool FindFirstSetBit32(uint32_t mask, uint32_t& outIndex) {
#if defined(_MSC_VER)
    unsigned long idx = 0;
    if (_BitScanForward(&idx, mask)) {
        outIndex = static_cast<uint32_t>(idx);
        return true;
    }
    return false;
#else
    if (mask == 0) {
        return false;
    }
    outIndex = static_cast<uint32_t>(__builtin_ctz(mask));
    return true;
#endif
}

} // namespace

int64_t GamePadUpdateInput(uint32_t timestampMs, float deltaSeconds) {
    if (GamePadNeedsRestart()) {
        GamePadLogMessage("Restarting GamePad system");
        GamePadShutdown();
        GamePadInit();
    }

    uint8_t connected = GamePadIsConnected(0);
    if (!connected && g_gamePadMoveMask == 0 && !g_gamePadLeftStickActive && !g_gamePadRightStickActive) {
        return 0;
    }

    GamePadDeviceState* device = GamePadGetDeviceState(0);
    void* config = GamePadGetConfig(0);
    if (!device || !config) {
        return reinterpret_cast<int64_t>(config);
    }

    uint8_t prevLeftActive = g_gamePadLeftStickActive;
    uint8_t prevRightActive = g_gamePadRightStickActive;
    uint8_t leftActive = 0;
    uint8_t rightActive = 0;

    GamePadControlledUnit* unit = GamePadGetControlledUnit();
    void* camera = GamePadGetActiveCamera();
    void* player = GamePadGetActivePlayer();

    uint32_t targetLedColor = 0;
    if (g_gamePadLedOverrideActive) {
        targetLedColor = g_gamePadLedOverrideColor;
        if (!player) {
            g_gamePadLedOverrideActive = 0;
        }
    } else if (g_cvarGamePadFactionColor && g_cvarGamePadFactionColor->intValue != 0) {
        int32_t factionIdx = -1;
        if (player) {
            factionIdx = GamePadUnitGetFactionIndex(player);
        } else {
            GamePadCharSelectRecord* charRec = GamePadGetCharSelectRecord(g_gamePadSelectedCharIndex);
            if (charRec) {
                factionIdx = GamePadFindLastSetBit(charRec->factionBits);
            }
        }

        if (factionIdx == -1) {
            targetLedColor = 4210752u;
        } else if (factionIdx == 0) {
            targetLedColor = 0x800000u;
        } else if (factionIdx == 1) {
            targetLedColor = 128u;
        } else {
            targetLedColor = 6316032u;
        }
    }

    if (targetLedColor != g_gamePadCurrentLedColor) {
        GamePadSetLedColor(targetLedColor);
        g_gamePadCurrentLedColor = targetLedColor;
    }

    uint32_t focusMode = static_cast<uint32_t>(g_inputFocusFlags & 0xC0ULL);
    GamePadFloat2 leftStickVec{0.0f, 0.0f};
    bool canMove = false;
    bool canTurn = false;
    float gyroPitchVel = 0.0f;
    float gyroYawVel = 0.0f;
    float leftMag = 0.0f;
    float rightMag = 0.0f;

    if (focusMode == 64u) {
        g_gamePadPrevGyroSpeed = GamePadFloat2{0.0f, 0.0f};
    } else {
        if (unit) {
            canMove = GamePadCanMoveUnit(&g_inputControlState, unit) != 0;
            canTurn = GamePadCanTurnUnit(&g_inputControlState, unit) != 0;
            if (g_gamePadStickPending.leftStickPending) {
                leftStickVec.x = device->leftStickX;
                leftStickVec.y = device->leftStickY;
                leftMag = device->leftStickMag;
            }
        }
        if (camera) {
            if (g_gamePadStickPending.rightStickPending) {
                rightMag = device->rightStickMag;
            }
            if (g_gamePadDeadzone < device->gyroMag) {
                float pitchSpeed = g_cvarGamePadCameraPitchSpeed ? g_cvarGamePadCameraPitchSpeed->floatValue : 0.0f;
                float yawSpeed = g_cvarGamePadCameraYawSpeed ? g_cvarGamePadCameraYawSpeed->floatValue : 0.0f;
                if (pitchSpeed > 0.0f || yawSpeed > 0.0f) {
                    gyroPitchVel = (yawSpeed * kDegToRad) * device->gyroPitch;
                    gyroYawVel = (pitchSpeed * kDegToRad) * device->gyroYaw;
                }
            }
        }
    }

    float deadzone = g_gamePadDeadzone;
    bool leftExceeded = leftMag > deadzone;
    bool rightExceeded = rightMag > deadzone;
    bool gyroChanged =
        std::fabs(gyroPitchVel - g_gamePadPrevGyroSpeed.x) >= kFloatEps ||
        std::fabs(gyroYawVel - g_gamePadPrevGyroSpeed.y) >= kFloatEps;
    bool anyStickExceeded = leftExceeded || rightExceeded;

    float touchMagSq = std::fabs(
        device->touchDelta.x * device->touchDelta.x +
        device->touchDelta.y * device->touchDelta.y);
    if (!camera || touchMagSq >= kFloatEps || focusMode == 64u) {
        bool enableCursor = focusMode != 64u &&
            (touchMagSq >= kFloatEps || (!camera && g_cvarGamePadCursorAutoEnable && g_cvarGamePadCursorAutoEnable->intValue != 0));
        GamePadSetCursorMode(enableCursor ? 1 : 0, touchMagSq >= kFloatEps ? 1 : 0);
        deadzone = g_gamePadDeadzone;
    }

    float cursorX = 0.0f;
    float cursorY = 0.0f;
    float cursorMag = 0.0f;
    if (g_gamePadCursorEnabled && !g_gamePadCursorLocked) {
        if (g_gamePadStickPending.cursorStickPending) {
            cursorX = device->cursorStickX;
            cursorY = -device->cursorStickY;
            cursorMag = device->cursorStickMag;
        }
        if (!camera && g_gamePadStickPending.leftStickPending && device->leftStickMag > cursorMag) {
            cursorMag = device->leftStickMag;
            cursorX = device->leftStickX;
            cursorY = -device->leftStickY;
        }
    }
    g_gamePadStickPending = GamePadStickPendingMask{};

    bool suppressAutoDisable = false;
    if (g_gamePadCursorEnabled && g_cvarGamePadCursorAutoDisableMode) {
        int32_t disableMode = g_cvarGamePadCursorAutoDisableMode->intValue;
        if (disableMode == 1) {
            if (leftExceeded) {
                GamePadSetCursorMode(0, 0);
            }
        } else if (disableMode != 0) {
            if (anyStickExceeded) {
                if ((cursorMag > deadzone && !g_gamePadCursorLocked) || rightExceeded) {
                    GamePadSetCursorMode(0, 0);
                }
            } else {
                suppressAutoDisable = true;
            }
        }
    }

    if (anyStickExceeded && !suppressAutoDisable) {
        if ((g_inputControlFlags & 0x2000000ULL) == 0) {
            uint32_t nowMs = GamePadGetCurrentTimestampMs();
            GamePadSetControlFlag(&g_inputControlState, 0x2000000u, 1, nowMs, 0, 1);
            uint8_t autoMove = GamePadIsAutoMoveActive(&g_inputControlState);
            GamePadClearMouseLook(autoMove);
            GamePadNotifyInputActive(1);
        }
        if (leftExceeded && rightExceeded) {
            GamePadSyncMovementLock(&g_inputControlState, g_gamePadCursorLocked);
        }
    }

    if (g_gamePadCursorEnabled) {
        if (touchMagSq >= kFloatEps) {
            GamePadMoveVirtualCursor(&g_inputControlState, timestampMs, &device->touchDelta, 0, &rightActive, &leftActive);
        }
        if (cursorMag <= deadzone) {
            g_gamePadCursorSpeedCurrent = 0.0f;
        } else {
            float speed = 0.0f;
            if (g_gamePadCursorSpeedCurrent <= 0.0f) {
                speed = g_cvarGamePadCursorSpeedStart ? g_cvarGamePadCursorSpeedStart->floatValue : 0.1f;
            } else {
                float accel = g_cvarGamePadCursorSpeedAccel ? g_cvarGamePadCursorSpeedAccel->floatValue : 1.0f;
                float maxSpeed = g_cvarGamePadCursorSpeedMax ? g_cvarGamePadCursorSpeedMax->floatValue : 1.0f;
                float nextSpeed = accel * deltaSeconds + g_gamePadCursorSpeedCurrent;
                speed = (nextSpeed <= maxSpeed) ? nextSpeed : maxSpeed;
            }
            g_gamePadCursorSpeedCurrent = speed;
            float stepScale = speed * deltaSeconds;
            float curve = ((cursorMag * cursorMag) * cursorMag) / cursorMag;
            GamePadFloat2 cursorDelta{
                (curve * cursorX) * stepScale,
                (curve * cursorY) * stepScale
            };
            GamePadMoveVirtualCursor(&g_inputControlState, timestampMs, &cursorDelta, 0, &rightActive, &leftActive);
        }
    } else if (GamePadIsCursorCaptured(&g_inputControlState, timestampMs)) {
        if ((rightExceeded && GamePadConfigMatchesAxisMode(config, 5, 7)) ||
            (leftExceeded && GamePadConfigMatchesAxisMode(config, 4, 7))) {
            GamePadClearMouseLook(0);
        }
    }

    if (camera && (rightExceeded || gyroChanged)) {
        if (gyroChanged) {
            GamePadNotifyCVarDirty("cameraPitchMoveSpeed");
            GamePadNotifyCVarDirty("cameraYawMoveSpeed");
        }
        GamePadApplyCameraTurn(camera, g_gamePadCursorLocked, leftExceeded ? 1 : 0, 0);
        g_gamePadPrevGyroSpeed.x = gyroPitchVel;
        g_gamePadPrevGyroSpeed.y = gyroYawVel;
        rightActive = 1;
        if (GamePadIsCameraTurningUnit(&g_inputControlState, unit)) {
            GamePadSyncCameraToUnit(camera);
            leftActive = 1;
        }
    }

    if (unit) {
        uint32_t desiredMask = 0;
        uint32_t computedMask = 0;
        bool isWalking = ((unit->movementState->moveFlags0 >> 8) & 1u) != 0;

        if (leftExceeded) {
            bool toggleWalk = (isWalking != (g_gamePadWalkThreshold > leftMag)) && canMove;
            unit->vtable->updateFacing(unit);

            if (g_cvarGamePadTankTurnSpeed && g_cvarGamePadTankTurnSpeed->floatValue > 0.0f) {
                if (-g_gamePadTankForwardThreshold > leftStickVec.y) {
                    computedMask = 32u;
                }
                if (leftStickVec.y > g_gamePadTankForwardThreshold) {
                    computedMask |= 16u;
                }
                if (camera) {
                    GamePadApplyTankTurn(camera);
                    rightActive = 1;
                }
                if (canTurn) {
                    GamePadApplyUnitTurn(&g_inputControlState, timestampMs, 0, 1);
                    leftActive = 1;
                }
            } else {
                GamePadNormalizeStickVector(&leftStickVec);
                float facingDelta = static_cast<float>(GamePadComputeDesiredFacingDelta());
                float absDelta = std::fabs(facingDelta);

                if (!g_cvarGamePadFaceMovement || g_cvarGamePadFaceMovement->intValue == 0) {
                    if (absDelta > g_gamePadLegacyForwardMax) {
                        if (absDelta > g_gamePadLegacyBackMin) {
                            computedMask = 32u;
                        }
                    } else {
                        computedMask = 16u;
                    }
                    if (absDelta > g_gamePadLegacyStrafeMin && absDelta < g_gamePadLegacyStrafeMax) {
                        computedMask |= (facingDelta > 0.0f) ? 64u : 128u;
                    }
                } else {
                    bool inCombatOrOverride =
                        GamePadUnitInCombatOrTargeting(unit) != 0 ||
                        (unit->unitStatus->statusFlags & 0x80000u) != 0;
                    float maxFaceAngle = kPiFloat;
                    if (inCombatOrOverride && g_cvarGamePadFaceMaxAngleCombat) {
                        maxFaceAngle = g_cvarGamePadFaceMaxAngleCombat->floatValue * kDegToRad;
                    } else if (g_cvarGamePadFaceMaxAngle) {
                        maxFaceAngle = g_cvarGamePadFaceMaxAngle->floatValue * kDegToRad;
                    }

                    uint32_t mf0 = unit->movementState->moveFlags0;
                    uint32_t mf1 = unit->movementState->moveFlags1;
                    bool isAirOrFall = ((mf0 >> 24) & 1u) != 0;
                    bool isBit20 = (mf0 & 0x100000u) != 0;

                    if (absDelta > maxFaceAngle ||
                        !canMove ||
                        absDelta <= g_gamePadStrafeAngleThreshold ||
                        (!inCombatOrOverride && (isAirOrFall || isBit20))) {
                        computedMask = 16u;
                        bool turnNeeded = (canTurn && absDelta > maxFaceAngle) || !canMove;
                        leftActive |= turnNeeded ? 1 : 0;
                    } else if (maxFaceAngle < kPiFloat || absDelta <= g_gamePadFaceBackOnlyMin) {
                        uint32_t strafeBit = 0;
                        if ((mf1 & 0x200u) != 0 || isAirOrFall || isBit20) {
                            strafeBit = (facingDelta > 0.0f) ? 64u : 128u;
                        } else {
                            bool mouseLookActive =
                                ((g_inputControlFlags & 0x2000001ULL) != 0) || (g_inputControlMode == 1u);
                            if ((g_inputControlFlags & 0x40ULL) != 0 ||
                                (mouseLookActive && (g_inputControlFlags & 0x100ULL) != 0)) {
                                strafeBit = 64u;
                            } else if ((g_inputControlFlags & 0x80ULL) != 0 ||
                                       (mouseLookActive && (g_inputControlFlags & 0x200ULL) != 0)) {
                                strafeBit = 128u;
                            }
                        }
                        uint32_t backBit = (absDelta > g_gamePadFaceBackMin) ? 32u : 0u;
                        uint32_t fwdBit = (g_gamePadFaceForwardMax > absDelta) ? 16u : 0u;
                        computedMask = strafeBit | backBit | fwdBit;
                    } else {
                        computedMask = 32u;
                    }
                }

                GamePadCommitDesiredMoveAngle(0, 0);
                if (canTurn) {
                    GamePadApplyUnitTurn(&g_inputControlState, timestampMs, 0, 1);
                    GamePadApplyUnitFacing(&g_inputControlState, timestampMs);
                    leftActive |= rightActive;
                    float postDelta = static_cast<float>(GamePadComputeDesiredFacingDelta());
                    if (std::fabs(postDelta) > g_gamePadFacingDeltaThreshold) {
                        leftActive = 1;
                    }
                }
            }

            if (toggleWalk) {
                GamePadToggleWalkState(&g_inputControlState);
            }
        } else if ((g_inputControlFlags & 0x2000000ULL) != 0 || g_gamePadMoveMask != 0) {
            if (isWalking) {
                GamePadToggleWalkState(&g_inputControlState);
            }
        }

        if (canMove) {
            desiredMask = computedMask;
        }

        uint32_t diff = g_gamePadMoveMask ^ desiredMask;
        if (diff != 0) {
            uint32_t bitIdx = 0;
            while (FindFirstSetBit32(diff, bitIdx)) {
                uint32_t bitMask = 1u << bitIdx;
                uint32_t bitVal = bitMask & desiredMask;
                GamePadSetControlFlag(&g_inputControlState, bitMask, bitVal, timestampMs, 0, 1);
                g_gamePadMoveMask = bitVal | (g_gamePadMoveMask & ~bitMask);
                diff &= ~bitMask;
            }
        }
    }

    if (leftActive != prevLeftActive) {
        if (leftActive) {
            GamePadOnLeftStickStarted();
        } else {
            GamePadOnLeftStickStopped();
        }
        g_gamePadLeftStickActive = leftActive;
    }

    if (rightActive != prevRightActive) {
        if (rightActive) {
            GamePadOnRightStickStarted();
        } else {
            GamePadOnRightStickStopped();
        }
        g_gamePadRightStickActive = rightActive;
    }

    return rightActive;
}

} // namespace wow
