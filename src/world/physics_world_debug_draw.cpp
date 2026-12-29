#include "wow/physics_world_debug_draw.h"

#include <cmath>

namespace wow {

extern PhysDbgFloat4 g_physDbgQueryBoxColor;
extern PhysDbgFloat4 g_physDbgWhiteColor;
extern PhysDbgFloat4 g_physDbgTriggerActiveColor;
extern PhysDbgFloat4 g_physDbgTriggerIdleColor;
extern PhysDbgFloat4 g_physDbgKinematicColor;
extern PhysDbgFloat4 g_physDbgStaticColor;
extern PhysDbgFloat4 g_physDbgDynamicSlowColor;
extern PhysDbgFloat4 g_physDbgDynamicFastColor;
extern PhysDbgFloat4 g_physDbgActiveColor;
extern PhysDbgFloat4 g_physDbgContactBoxColor;
extern PhysDbgFloat4 g_physDbgContactHighColor;
extern PhysDbgFloat4 g_physDbgContactLowColor;
extern PhysDbgFloat4 g_physDbgContactTextOffset;
extern PhysDbgFloat4 g_physDbgEllipsoidColor;
extern PhysDbgFloat4 g_physDbgBodyHighlightColor;
extern PhysDbgFloat4 g_physDbgBodySleepColor;
extern PhysDbgFloat4 g_physDbgBodyActiveColor;
extern PhysDbgFloat4 g_physDbgAxesScale;
extern PhysDbgFloat4 g_physDbgLabelOffset;

extern int64_t PhysicsDebugDrawJoint(PhysDbgJoint* joint);
extern void PhysicsBroadphaseQueryShapes(void* broadphaseTree, PhysDbgShapeQueryCtx* ctx, const PhysDbgDrawOptions* opts, uint8_t layerMask);
extern void PhysicsDebugDrawShape(PhysDbgWorld* world, const PhysDbgDrawOptions* opts, const PhysDbgShape* shape, const PhysDbgTransform* xform, const PhysDbgFloat4* color);
extern int64_t PhysicsDebugFreeBuf(void* ptr);
extern int64_t PhysicsBroadphaseDebugDraw(void* broadphaseTree, PhysDbgDrawer* drawer);
extern void PhysicsShapeComputeWorldTransform(const PhysDbgShape* shape, PhysDbgTransform* outXform, const PhysDbgWorld* world);
extern void PhysicsInertiaEigenDecompose(PhysDbgFloat4* outEigenValues, void* outEigenBasis, const float* inertiaTensor);
extern PhysDbgFloat4 PhysicsMat3ToQuat(const void* eigenBasis);

namespace {

inline PhysDbgFloat4 RotateByQuat(const PhysDbgFloat4& q, const PhysDbgFloat4& v) {
    float tx = 2.0f * (q.y * v.z - q.z * v.y);
    float ty = 2.0f * (q.z * v.x - q.x * v.z);
    float tz = 2.0f * (q.x * v.y - q.y * v.x);
    return {
        v.x + q.w * tx + (q.y * tz - q.z * ty),
        v.y + q.w * ty + (q.z * tx - q.x * tz),
        v.z + q.w * tz + (q.x * ty - q.y * tx),
        0.0f
    };
}

inline PhysDbgFloat4 MulQuat(const PhysDbgFloat4& a, const PhysDbgFloat4& b) {
    return {
        a.w * b.x + a.x * b.w + a.y * b.z - a.z * b.y,
        a.w * b.y - a.x * b.z + a.y * b.w + a.z * b.x,
        a.w * b.z + a.x * b.y - a.y * b.x + a.z * b.w,
        a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z
    };
}

inline PhysDbgTransform ComputeBodyDrawTransform(const PhysDbgWorld* world, const PhysDbgBody& body) {
    PhysDbgTransform xform{};
    if (!world->useInterpolatedPose) {
        xform.pos = body.worldPos;
        xform.quat = body.worldQuat;
        return xform;
    }

    float dot = body.comQuat.x * body.prevComQuat.x +
                body.comQuat.y * body.prevComQuat.y +
                body.comQuat.z * body.prevComQuat.z +
                body.comQuat.w * body.prevComQuat.w;
    PhysDbgFloat4 q = body.prevComQuat;
    float invLen = 1.0f / std::sqrt(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);
    if (dot < 0.0f) {
        invLen = -invLen;
    }
    PhysDbgFloat4 unitQ{q.x * invLen, q.y * invLen, q.z * invLen, q.w * invLen};
    PhysDbgFloat4 rotatedCom = RotateByQuat(unitQ, body.localCom);
    xform.quat = unitQ;
    xform.pos = {
        body.prevComPos.x - rotatedCom.x,
        body.prevComPos.y - rotatedCom.y,
        body.prevComPos.z - rotatedCom.z,
        0.0f
    };
    return xform;
}

} // namespace

int64_t PhysicsWorldDebugDraw(PhysDbgWorld* world, const PhysDbgDrawOptions* opts) {
    PhysDbgDrawer* drawer = opts->drawer;
    if (!drawer) {
        return 0;
    }

    int8_t groupFilter = opts->groupFilter;
    int32_t primCount = 0;
    int64_t result = 0;

    if (opts->drawQueryBounds) {
        PhysDbgFloat4 center{
            (opts->aabbMin.x + opts->aabbMax.x) * 0.5f,
            (opts->aabbMin.y + opts->aabbMax.y) * 0.5f,
            (opts->aabbMin.z + opts->aabbMax.z) * 0.5f,
            (opts->aabbMin.w + opts->aabbMax.w) * 0.5f
        };
        PhysDbgFloat4 halfExt{
            (opts->aabbMax.x - opts->aabbMin.x) * 0.5f,
            (opts->aabbMax.y - opts->aabbMin.y) * 0.5f,
            (opts->aabbMax.z - opts->aabbMin.z) * 0.5f,
            (opts->aabbMax.w - opts->aabbMin.w) * 0.5f
        };
        result = drawer->vtable->drawBox(drawer, &center, &halfExt, &g_physDbgQueryBoxColor);
        primCount = 1;
        if (opts->maxPrimitives < 1) {
            return result;
        }
    }

    if (opts->drawJoints && world->jointHighWater > 0) {
        for (int32_t i = 0; i < world->jointHighWater; ++i) {
            PhysDbgJoint* joint = &world->joints[i];
            if (joint->jointIndex != i) {
                continue;
            }
            if (groupFilter != 0) {
                if (world->bodies[joint->bodyA].groupTag != groupFilter ||
                    world->bodies[joint->bodyB].groupTag != groupFilter) {
                    continue;
                }
            }
            result = PhysicsDebugDrawJoint(joint);
            if (++primCount > opts->maxPrimitives) {
                return result;
            }
        }
    }

    if ((opts->drawBodyMass || opts->drawBodyNames) && world->bodyHighWater > 0) {
        for (int32_t i = 0; i < world->bodyHighWater; ++i) {
            const PhysDbgBody& body = world->bodies[i];
            if (body.bodyIndex != i ||
                (groupFilter != 0 && body.groupTag != groupFilter) ||
                body.motionType == 2 ||
                !body.isEnabled) {
                continue;
            }
            if (body.sleepState == 0 && !opts->drawActiveBodies) {
                continue;
            }
            if (body.sleepState == 1 && !opts->drawSleepingBodies) {
                continue;
            }

            PhysDbgFloat4 labelColor = body.isHighlighted
                ? g_physDbgBodyHighlightColor
                : (body.sleepState ? g_physDbgBodySleepColor : g_physDbgBodyActiveColor);

            PhysDbgTransform axesXform{body.comPos, body.worldQuat};
            result = drawer->vtable->drawAxes(drawer, &axesXform, &g_physDbgAxesScale);

            if (opts->drawBodyMass) {
                PhysDbgFloat4 textPos{
                    axesXform.pos.x + g_physDbgLabelOffset.x,
                    axesXform.pos.y + g_physDbgLabelOffset.y,
                    axesXform.pos.z + g_physDbgLabelOffset.z,
                    axesXform.pos.w + g_physDbgLabelOffset.w
                };
                result = drawer->vtable->drawText(
                    drawer, &textPos, &labelColor, "%.2f",
                    static_cast<double>(body.mass * opts->massDisplayScale));
            }
            if (opts->drawBodyNames) {
                PhysDbgFloat4 textPos{
                    axesXform.pos.x + g_physDbgLabelOffset.x,
                    axesXform.pos.y + g_physDbgLabelOffset.y,
                    axesXform.pos.z + g_physDbgLabelOffset.z,
                    axesXform.pos.w + g_physDbgLabelOffset.w
                };
                result = drawer->vtable->drawText(drawer, &textPos, &labelColor, "%s", body.name);
            }
            if (++primCount > opts->maxPrimitives) {
                return result;
            }
        }
    }

    if (opts->drawShapes) {
        PhysDbgShapeQueryCtx ctx{};
        ctx.world = world;
        ctx.filterMask = opts->queryFilterMask;
        ctx.layerFlags = static_cast<uint16_t>(opts->queryLayerMask | (static_cast<uint16_t>(opts->queryFlag25) << 8));
        ctx.inlinePtr = ctx.inlineStorage;
        ctx.items = ctx.inlineStorage;
        ctx.capacity = 32;
        ctx.count = 0;

        PhysicsBroadphaseQueryShapes(world->broadphaseTree, &ctx, opts, opts->queryLayerMask);

        for (int pass = 0; pass < 2; ++pass) {
            for (int32_t idx = 0; idx < ctx.count; ++idx) {
                const PhysDbgShapeQueryItem& item = ctx.items[idx];
                const PhysDbgShape& shape = world->shapes[item.shapeIndex];
                PhysDbgFloat4 color = g_physDbgWhiteColor;
                PhysDbgTransform xform{};

                if (shape.ownerType == 2) {
                    if (pass == 0) {
                        continue;
                    }
                    const PhysDbgTrigger& trig = world->triggers[shape.ownerIndex];
                    xform.pos = trig.pos;
                    xform.quat = trig.quat;
                    color = trig.activeFlag ? g_physDbgTriggerActiveColor : g_physDbgTriggerIdleColor;
                } else if (shape.ownerType == 1) {
                    const PhysDbgBody& body = world->bodies[shape.ownerIndex];
                    if (groupFilter != 0 && body.groupTag != groupFilter) {
                        continue;
                    }
                    if (body.sleepState == 0 && !opts->drawActiveBodies) {
                        continue;
                    }
                    if (body.sleepState == 1 && !opts->drawSleepingBodies) {
                        continue;
                    }

                    bool isPass0 = (pass == 0);
                    if (body.motionType == 0) {
                        if (isPass0 ? opts->drawDynamicBodies : !opts->drawDynamicBodies) {
                            continue;
                        }
                    } else if (body.motionType == 1) {
                        if (isPass0 ? opts->drawKinematicBodies : !opts->drawKinematicBodies) {
                            continue;
                        }
                    } else if (body.motionType == 2) {
                        if (isPass0 ? opts->drawStaticBodies : !opts->drawStaticBodies) {
                            continue;
                        }
                    }

                    if (isPass0) {
                        if (body.motionType == 1) {
                            color = {0.6f, 0.6f, 0.9f, 1.0f};
                        } else if (body.motionType == 2) {
                            color = {0.6f, 0.9f, 0.6f, 1.0f};
                        } else if (body.sleepState) {
                            float speedSq = body.linearVelocity.x * body.linearVelocity.x +
                                            body.linearVelocity.y * body.linearVelocity.y +
                                            body.linearVelocity.z * body.linearVelocity.z;
                            color = (speedSq <= 57600.0f)
                                ? PhysDbgFloat4{0.8f, 0.5f, 0.5f, 1.0f}
                                : PhysDbgFloat4{0.6f, 0.9f, 0.9f, 1.0f};
                        } else {
                            color = {0.7f, 0.7f, 0.7f, 1.0f};
                        }
                    } else {
                        if (body.motionType == 1) {
                            color = g_physDbgKinematicColor;
                        } else if (body.motionType == 2) {
                            color = g_physDbgStaticColor;
                        } else if (body.sleepState) {
                            float speedSq = body.linearVelocity.x * body.linearVelocity.x +
                                            body.linearVelocity.y * body.linearVelocity.y +
                                            body.linearVelocity.z * body.linearVelocity.z;
                            color = (speedSq <= 10000.0f) ? g_physDbgDynamicSlowColor : g_physDbgDynamicFastColor;
                        } else {
                            color = g_physDbgActiveColor;
                        }
                    }
                    xform = ComputeBodyDrawTransform(world, body);
                }

                if (shape.customDraw) {
                    uint64_t packedItem = *reinterpret_cast<const uint64_t*>(&item);
                    drawer->vtable->drawCustomShape(drawer, packedItem, &xform, &color);
                } else {
                    PhysicsDebugDrawShape(world, opts, &shape, &xform, &color);
                }

                if (++primCount > opts->maxPrimitives) {
                    if (ctx.items != ctx.inlineStorage) {
                        return PhysicsDebugFreeBuf(ctx.items);
                    }
                    return result;
                }
            }
        }

        if (ctx.items != ctx.inlineStorage) {
            result = PhysicsDebugFreeBuf(ctx.items);
        }
    }

    if (opts->drawInertiaEllipsoid && world->bodyHighWater > 0) {
        for (int32_t i = 0; i < world->bodyHighWater; ++i) {
            const PhysDbgBody& body = world->bodies[i];
            if (body.bodyIndex != i ||
                (groupFilter != 0 && body.groupTag != groupFilter) ||
                body.motionType != 0 ||
                !body.isEnabled) {
                continue;
            }
            if (body.sleepState == 0 && !opts->drawActiveBodies) {
                continue;
            }
            if (body.sleepState == 1 && !opts->drawSleepingBodies) {
                continue;
            }

            PhysDbgFloat4 eigenVals{};
            float eigenBasis[16]{};
            PhysicsInertiaEigenDecompose(&eigenVals, eigenBasis, body.inertiaTensor);
            float traceHalf = (eigenVals.x + eigenVals.y + eigenVals.z) * 0.5f;
            float factor = body.invMass * 5.0f;
            PhysDbgFloat4 radii{
                std::sqrt(std::fmax(0.0f, (traceHalf - eigenVals.x) * factor)),
                std::sqrt(std::fmax(0.0f, (traceHalf - eigenVals.y) * factor)),
                std::sqrt(std::fmax(0.0f, (traceHalf - eigenVals.z) * factor)),
                0.0f
            };

            PhysDbgFloat4 localQuat = PhysicsMat3ToQuat(eigenBasis);
            PhysDbgTransform ellipXform{body.comPos, MulQuat(body.comQuat, localQuat)};
            result = drawer->vtable->drawEllipsoid(drawer, &ellipXform, &radii);
            if (++primCount > opts->maxPrimitives) {
                return result;
            }
        }
    }

    if (opts->drawBroadphaseTree) {
        result = PhysicsBroadphaseDebugDraw(world->broadphaseTree, drawer);
    }

    if (opts->drawContacts && world->contactHighWater > 0) {
        for (int32_t i = 0; i < world->contactHighWater; ++i) {
            const PhysDbgContact& contact = world->contacts[i];
            if (contact.contactIndex != i || contact.isActive != 1) {
                continue;
            }

            const PhysDbgShape& shapeA = world->shapes[contact.shapeAIndex];
            const PhysDbgShape& shapeB = world->shapes[contact.shapeBIndex];
            if (groupFilter != 0) {
                if (shapeA.ownerType == 1 && world->bodies[shapeA.ownerIndex].groupTag != groupFilter) {
                    continue;
                }
                if (shapeB.ownerType == 1 && world->bodies[shapeB.ownerIndex].groupTag != groupFilter) {
                    continue;
                }
            }

            PhysDbgTransform shapeXform{};
            PhysicsShapeComputeWorldTransform(&shapeA, &shapeXform, world);

            const PhysDbgManifold& manifold = world->manifolds[contact.manifoldIndex];
            PhysDbgFloat4 localHalf{
                (manifold.localMax.x - manifold.localMin.x) * 0.5f,
                (manifold.localMax.y - manifold.localMin.y) * 0.5f,
                (manifold.localMax.z - manifold.localMin.z) * 0.5f,
                0.0f
            };
            PhysDbgFloat4 localCenter{
                (manifold.localMax.x + manifold.localMin.x) * 0.5f,
                (manifold.localMax.y + manifold.localMin.y) * 0.5f,
                (manifold.localMax.z + manifold.localMin.z) * 0.5f,
                0.0f
            };

            PhysDbgFloat4 rotatedCenter = RotateByQuat(shapeXform.quat, localCenter);
            PhysDbgFloat4 boxCenter{
                shapeXform.pos.x + rotatedCenter.x,
                shapeXform.pos.y + rotatedCenter.y,
                shapeXform.pos.z + rotatedCenter.z,
                0.0f
            };
            drawer->vtable->drawBox(drawer, &boxCenter, &localHalf, &g_physDbgContactBoxColor);

            PhysDbgFloat4 textPos{
                boxCenter.x + localHalf.x + g_physDbgContactTextOffset.x,
                boxCenter.y + localHalf.y + g_physDbgContactTextOffset.y,
                boxCenter.z + localHalf.z + g_physDbgContactTextOffset.z,
                0.0f
            };
            const PhysDbgFloat4* textColor = (manifold.pointCount <= 16)
                ? &g_physDbgContactLowColor
                : &g_physDbgContactHighColor;
            result = drawer->vtable->drawText(drawer, &textPos, textColor, "%d", manifold.pointCount);
        }
    }

    return result;
}

} // namespace wow
