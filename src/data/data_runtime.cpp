#include "wow/data.h"
#include "wow/stub.h"

namespace wow {

// WoW/Source/DB/WowDB2Lookup.cpp + WoW/Source/DB/DBCTypes.h
const void* WowDB2Table::lookup_record(u32 /*id*/) const noexcept {
    WOW_STUB_RET("WowDB2Table::lookup_record", nullptr);
}

bool WowDB2Table::has_record(u32 /*id*/) const noexcept {
    WOW_STUB_RET("WowDB2Table::has_record", false);
}

i32 WowDB2Table::load_table(const void* /*data*/, u32 /*size*/) noexcept {
    WOW_STUB_RET("WowDB2Table::load_table", 0);
}

void WowDB2Table::unload() noexcept {
    WOW_STUB("WowDB2Table::unload");
}

// Build-Packages/bnl_downloader/2.2.0.6/source/downloader/StandardDownloaderImpl.cpp
i32 StandardDownloaderImpl::start() noexcept {
    WOW_STUB_RET("StandardDownloaderImpl::start", 0);
}

void StandardDownloaderImpl::stop() noexcept {
    WOW_STUB("StandardDownloaderImpl::stop");
}

i32 StandardDownloaderImpl::enqueue(u64 /*key*/, u64 /*offset*/, u64 /*size*/) noexcept {
    WOW_STUB_RET("StandardDownloaderImpl::enqueue", 0);
}

void StandardDownloaderImpl::update() noexcept {
    WOW_STUB("StandardDownloaderImpl::update");
}

// Build-Packages/bnl_fetcher/2.2.0.6/source/fetcher/HTTPFetcherImpl.cpp
i32 HTTPFetcherImpl::fetch(const char* /*url*/, void* /*out_buf*/) noexcept {
    WOW_STUB_RET("HTTPFetcherImpl::fetch", 0);
}

void HTTPFetcherImpl::cancel_all() noexcept {
    WOW_STUB("HTTPFetcherImpl::cancel_all");
}

void HTTPFetcherImpl::poll() noexcept {
    WOW_STUB("HTTPFetcherImpl::poll");
}

// Build-Packages/bnl_net/2.2.0.6/source/net/StandardNetworkImpl.cpp
i32 StandardNetworkImpl::connect(const char* /*host*/, u16 /*port*/) noexcept {
    WOW_STUB_RET("StandardNetworkImpl::connect", 0);
}

void StandardNetworkImpl::disconnect() noexcept {
    WOW_STUB("StandardNetworkImpl::disconnect");
}

void StandardNetworkImpl::pump() noexcept {
    WOW_STUB("StandardNetworkImpl::pump");
}

// Build-Packages/tact_client/1.18.1.18/source/ClientHandler.cpp
i32 TactClientHandler::open_archive(const char* /*root_path*/) noexcept {
    WOW_STUB_RET("TactClientHandler::open_archive", 0);
}

i32 TactClientHandler::read_file(const u8* /*ekey*/, u64 /*offset*/, u64 /*size*/, void* /*dst*/) noexcept {
    WOW_STUB_RET("TactClientHandler::read_file", 0);
}

void TactClientHandler::close() noexcept {
    WOW_STUB("TactClientHandler::close");
}

// Build-Packages/dist_psv/2.0.4/include/dist/PSVReaderWriter.h (vtable 0x14290c408)
i32 PSVReaderWriter::read_header() noexcept {
    WOW_STUB_RET("PSVReaderWriter::read_header", 0);
}

i32 PSVReaderWriter::read_row() noexcept {
    WOW_STUB_RET("PSVReaderWriter::read_row", 0);
}

i32 PSVReaderWriter::write_row() noexcept {
    WOW_STUB_RET("PSVReaderWriter::write_row", 0);
}

void PSVReaderWriter::close() noexcept {
    WOW_STUB("PSVReaderWriter::close");
}

// Build-Packages/tact_streaming/1.18.1.18/source/DownloadUtil.cpp (vtable 0x14291a6b0)
i32 TactDownloadStream::open(const char* /*path*/) noexcept {
    WOW_STUB_RET("TactDownloadStream::open", 0);
}

i32 TactDownloadStream::read(void* /*dst*/, u64 /*bytes*/) noexcept {
    WOW_STUB_RET("TactDownloadStream::read", 0);
}

i32 TactDownloadStream::seek(long long /*offset*/, i32 /*origin*/) noexcept {
    WOW_STUB_RET("TactDownloadStream::seek", 0);
}

i32 TactDownloadStream::get_size(u64* /*out_size*/) noexcept {
    WOW_STUB_RET("TactDownloadStream::get_size", 0);
}

void TactDownloadStream::close() noexcept {
    WOW_STUB("TactDownloadStream::close");
}

} // namespace wow
