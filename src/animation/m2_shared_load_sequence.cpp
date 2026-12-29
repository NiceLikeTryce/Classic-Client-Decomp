#include "wow/m2_shared_load_sequence.h"

namespace wow {

extern "C" {
uint32_t M2InitStringField(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitUint32Array(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitUint16Array(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitVec3Array(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitSequences(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitCompBones(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitVertices(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitColors(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitTextures(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitTextureWeights(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitTextureTransforms(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitAttachments(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitEvents(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitLights(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitCameras(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitRibbons(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
uint32_t M2InitParticles(void* base, uint64_t size, void* hdr, void* field, M2SharedSeqInitContext* ctx);
void     M2InitParticleSequence(M2SharedModel* model, uint32_t particleIdx, uint32_t seqIndex, void* seqHeader);
void     M2LogMessage(void* logger, const char* fmt, ...);
void     M2SetErrorLocation(const char* file, uint64_t line);
const char* M2GetModelNameCStr(const void* nameField);
void     M2ReportCorruptModel(const char* fmt, const char* name, int32_t seqId);

extern void* g_m2InitLogger;
}

namespace m2_load_seq_detail {

constexpr uint32_t kM2MagicMD20 = 808600653U;
constexpr const char* kM2SharedSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp";

static bool ValidateM2Header(M2HeaderData* hdr, uint64_t size, M2SharedSeqInitContext* ctx) {
    char* raw = reinterpret_cast<char*>(hdr);
    if (raw + sizeof(M2HeaderData) > raw + size) {
        if (g_m2InitLogger != nullptr) {
            M2LogMessage(
                g_m2InitLogger,
                "M2InitAll failure: data(%p) + sizeof(M2Data2) > base(%p) + size(%d)",
                raw + sizeof(M2HeaderData),
                raw,
                size);
        }
        return false;
    }

    if (hdr->magic != kM2MagicMD20 || hdr->version < 0x110U || hdr->version > 0x112U) {
        return false;
    }

    if (!M2InitStringField(hdr, size, hdr, hdr->nameArray, ctx)) return false;
    if (!M2InitUint32Array(hdr, size, hdr, hdr->loopsArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Loop");
        return false;
    }
    if (!M2InitSequences(hdr, size, hdr, &hdr->sequencesCount, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Sequence");
        return false;
    }
    if (!M2InitUint16Array(hdr, size, hdr, hdr->seqIdxHashById, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: sequenceIdxHashById");
        return false;
    }
    if (!M2InitCompBones(hdr, size, hdr, hdr->bonesArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2CompBone");
        return false;
    }
    if (!M2InitUint16Array(hdr, size, hdr, hdr->boneIndicesById, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: boneIndicesById");
        return false;
    }
    if (!M2InitVertices(hdr, size, hdr, hdr->verticesArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Vertex");
        return false;
    }
    if (!M2InitColors(hdr, size, hdr, hdr->colorsArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Color");
        return false;
    }
    if (!M2InitTextures(hdr, size, hdr, hdr->texturesArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Texture");
        return false;
    }
    if (!M2InitTextureWeights(hdr, size, hdr, hdr->textureWeightsArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2TextureWeight");
        return false;
    }
    if (!M2InitTextureTransforms(hdr, size, hdr, hdr->textureTransformsArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2TextureTransform");
        return false;
    }
    if (!M2InitUint16Array(hdr, size, hdr, hdr->textureIndicesById, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: textureIndicesById");
        return false;
    }
    if (!M2InitUint32Array(hdr, size, hdr, hdr->materialsArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Material");
        return false;
    }
    if (!M2InitUint16Array(hdr, size, hdr, hdr->boneCombosArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: boneCombos");
        return false;
    }
    if (!M2InitUint16Array(hdr, size, hdr, hdr->textureCombosArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: textureCombos");
        return false;
    }
    if (!M2InitUint16Array(hdr, size, hdr, hdr->texTransformBoneMap, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: textureTransformBoneMap");
        return false;
    }
    if (!M2InitUint16Array(hdr, size, hdr, hdr->texWeightCombos, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: textureWeightCombos");
        return false;
    }
    if (!M2InitUint16Array(hdr, size, hdr, hdr->texTransformCombos, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: textureTransformCombos");
        return false;
    }
    if (!M2InitUint16Array(hdr, size, hdr, hdr->collisionIndices, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: collisionIndices");
        return false;
    }
    if (!M2InitVec3Array(hdr, size, hdr, hdr->collisionPositions, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: collisionPositions");
        return false;
    }
    if (!M2InitVec3Array(hdr, size, hdr, hdr->collisionFaceNormals, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: collisionFaceNormals");
        return false;
    }
    if (!M2InitAttachments(hdr, size, hdr, hdr->attachmentsArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Attachment");
        return false;
    }
    if (!M2InitUint16Array(hdr, size, hdr, hdr->attachmentIndicesById, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: attachmentIndicesById");
        return false;
    }
    if (!M2InitEvents(hdr, size, hdr, hdr->eventsArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Event");
        return false;
    }
    if (!M2InitLights(hdr, size, hdr, hdr->lightsArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Light");
        return false;
    }
    if (!M2InitCameras(hdr, size, hdr, hdr->camerasArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Camera");
        return false;
    }
    if (!M2InitUint16Array(hdr, size, hdr, hdr->cameraIndicesById, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: cameraIndicesById");
        return false;
    }
    if (!M2InitRibbons(hdr, size, hdr, hdr->ribbonsArray, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Ribbon");
        return false;
    }
    if (!M2InitParticles(hdr, size, hdr, &hdr->particlesCount, ctx)) {
        M2LogMessage(g_m2InitLogger, "M2Init failure: M2Particle");
        return false;
    }
    return true;
}

} // namespace m2_load_seq_detail

int64_t M2SharedLoadSequence(M2SharedModel* model, uint32_t seqIndex, M2SharedSeqInitContext* initCtx) {
    initCtx->seqIndex = seqIndex;
    initCtx->sequencesHeader = &model->data->sequencesCount;

    bool ok = m2_load_seq_detail::ValidateM2Header(model->data, model->dataSize, initCtx);

    uint64_t seqPtrAddr =
        static_cast<uint64_t>(model->data->sequencesOffsetLo) |
        (static_cast<uint64_t>(model->data->sequencesOffsetHi) << 32);
    auto* seq = reinterpret_cast<M2SequenceEntry*>(seqPtrAddr + (static_cast<uint64_t>(seqIndex) << 6));

    if (ok) {
        seq->flags = (seq->flags & ~0x10U) | 0x20U;
        for (uint32_t i = 0; i < model->data->particlesCount; ++i) {
            M2InitParticleSequence(model, i, seqIndex, &model->data->sequencesCount);
        }
        return 1;
    }

    M2SetErrorLocation(m2_load_seq_detail::kM2SharedSrc, 1709);
    const char* name = ((model->loadFlags & 1U) != 0)
                           ? M2GetModelNameCStr(model->modelName)
                           : "Model not loaded";
    M2ReportCorruptModel("Corrupt model sequence data: %s (%d)", name, static_cast<int32_t>(seq->id));
    return 0;
}

} // namespace wow
