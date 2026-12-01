// rea decompile_all
// name: VideoCodec::Android::VP8::Decoder::Decoder
// address: 0x8f4524
// body: available
// range: 0x8f4524-0x8f45ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::VP8::Decoder::Decoder(ali::array_const_ref<char>, Rtp::Codec::Options
   const&) */

void __thiscall
VideoCodec::Android::VP8::Decoder::Decoder(Decoder *this,undefined8 *param_2,undefined8 param_3)

{
  RtpDemuxer *this_00;
  undefined8 uVar1;
  long *plVar2;
  AndroidSession *pAVar3;
  char *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  RtpDemuxer *local_18;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  this_00 = operator_new(0x38);
                    /* try { // try from 008f4554 to 008f455b has its CatchHandler @ 008f4630 */
  RtpDemuxer::RtpDemuxer(this_00,1);
  *(undefined ***)this_00 = &PTR_LAB_013cc1a0;
                    /* try { // try from 008f4570 to 008f4583 has its CatchHandler @ 008f4604 */
  local_18 = this_00;
  HWDecoder::HWDecoder((HWDecoder *)this,&local_40,param_3,&local_18);
  if (local_18 != (RtpDemuxer *)0x0) {
    (**(code **)(*(long *)local_18 + 8))();
  }
  local_18 = (RtpDemuxer *)0xffffffffffffffff;
  uVar1 = *(undefined8 *)(DAT_014693a0 + 0x6b0);
  *(undefined ***)this = &PTR__HWDecoder_013cc148;
                    /* try { // try from 008f45c0 to 008f45cf has its CatchHandler @ 008f4644 */
  plVar2 = (long *)FUN_00b942fc(uVar1);
  pAVar3 = (AndroidSession *)(**(code **)(*plVar2 + 0x40))();
  local_48 = 0x13;
  local_50 = "video/x-vnd.on2.vp8";
                    /* try { // try from 008f45e4 to 008f45eb has its CatchHandler @ 008f4600 */
  Video::Playback::AndroidSession::setMimeType(pAVar3,&local_50);
  return;
}

