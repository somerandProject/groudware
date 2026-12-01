// rea decompile_all
// name: VideoCodec::Android::H264::Encoder::Encoder
// address: 0x8f2e70
// body: available
// range: 0x8f2e70-0x8f2f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::H264::Encoder::Encoder(ali::array_const_ref<char>, Rtp::Codec::Options
   const&) */

void __thiscall
VideoCodec::Android::H264::Encoder::Encoder(Encoder *this,undefined8 *param_2,long param_3)

{
  long *plVar1;
  AndroidSession *this_00;
  string asStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  uStack_58 = param_2[1];
  local_60 = *param_2;
  HWEncoder::HWEncoder((HWEncoder *)this,&local_60);
  *(undefined ***)this = &PTR__Encoder_013cc010;
                    /* try { // try from 008f2eb8 to 008f2ec3 has its CatchHandler @ 008f2f50 */
  VideoCodec::H264::Mode1Packetizer::Mode1Packetizer((Mode1Packetizer *)(this + 0x1c8),0x540);
  this[0x1d8] = (Encoder)0x1;
                    /* try { // try from 008f2edc to 008f2eeb has its CatchHandler @ 008f2f58 */
  plVar1 = (long *)FUN_00b942fc(*(undefined8 *)(DAT_014693a0 + 0x6b0));
  this_00 = (AndroidSession *)(**(code **)(*plVar1 + 0x48))();
  local_50 = *param_2;
  local_48 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 008f2f00 to 008f2f0b has its CatchHandler @ 008f2f4c */
  FUN_0121c414(asStack_70,&local_50);
                    /* try { // try from 008f2f10 to 008f2f1b has its CatchHandler @ 008f2f3c */
  Video::Capture::AndroidSession::setCodecMimeBitrate
            (this_00,asStack_70,*(int *)(param_3 + 0x14),*(int *)(param_3 + 0x18));
  FUN_0121c4d4(asStack_70);
  return;
}

