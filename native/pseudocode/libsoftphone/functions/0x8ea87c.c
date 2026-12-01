// rea decompile_all
// name: VideoCodec::Android::H264::Decoder::Decoder
// address: 0x8ea87c
// body: available
// range: 0x8ea87c-0x8eab1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8eab18 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::H264::Decoder::Decoder(ali::array_const_ref<char>, Rtp::Codec::Options
   const&) */

void __thiscall
VideoCodec::Android::H264::Decoder::Decoder(Decoder *this,undefined8 *param_2,long param_3)

{
  Decoder *pDVar1;
  int iVar2;
  RtpDemuxer *this_00;
  long *plVar3;
  AndroidSession *pAVar4;
  ulong uVar5;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  RtpDemuxer *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  int local_58;
  undefined8 local_50;
  int local_48;
  
  uStack_68 = param_2[1];
  local_70 = *param_2;
  this_00 = operator_new(0x40);
                    /* try { // try from 008ea8b0 to 008ea8b7 has its CatchHandler @ 008eab4c */
  RtpDemuxer::RtpDemuxer(this_00,0x10);
  *(undefined8 *)(this_00 + 0x38) = 0x100000000;
  *(undefined ***)this_00 = &PTR_LAB_013cbef0;
                    /* try { // try from 008ea8d8 to 008ea8eb has its CatchHandler @ 008eab20 */
  local_78 = this_00;
  HWDecoder::HWDecoder((HWDecoder *)this,&local_70,param_3,&local_78);
  if (local_78 != (RtpDemuxer *)0x0) {
    (**(code **)(*(long *)local_78 + 8))();
  }
  pDVar1 = this + 0x1c8;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1bf) = 0;
  *(undefined8 *)(this + 0x1b7) = 0;
  this[0x1c7] = (Decoder)0x1;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)pDVar1 = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined ***)this = &PTR_FUN_013cbe68;
  local_78 = (RtpDemuxer *)0xffffffffffffffff;
                    /* try { // try from 008ea94c to 008ea95b has its CatchHandler @ 008eab64 */
  plVar3 = (long *)FUN_00b942fc(*(undefined8 *)(DAT_014693a0 + 0x6b0));
  pAVar4 = (AndroidSession *)(**(code **)(*plVar3 + 0x40))();
  local_80 = 9;
  local_88 = "video/avc";
                    /* try { // try from 008ea970 to 008ea977 has its CatchHandler @ 008eab1c */
  Video::Playback::AndroidSession::setMimeType(pAVar4,&local_88);
  if (*(int *)(param_3 + 0x48) != 0) {
    local_98 = &VideoCodec::H264::RtpDemuxer::NAL_START_CODE;
    local_90 = 4;
                    /* try { // try from 008ea994 to 008eaa53 has its CatchHandler @ 008eab64 */
    FUN_0070e558(pDVar1,&local_98);
    local_48 = *(int *)(param_3 + 0x48);
    local_50 = *(undefined8 *)(param_3 + 0x40);
    if (local_48 <= *(int *)(this + 0x1d4) - *(int *)(this + 0x1d0)) {
      local_58 = *(int *)(this + 0x1d0) + local_48;
      local_60 = *(undefined8 *)(this + 0x1c8);
      *(int *)(this + 0x1d0) = local_58;
      FUN_0070e430(&local_60,&local_50);
      iVar2 = *(int *)(param_3 + 0x58);
      goto joined_r0x008ea9d4;
    }
    FUN_008eb614(pDVar1,&local_50);
  }
  iVar2 = *(int *)(param_3 + 0x58);
joined_r0x008ea9d4:
  if (iVar2 != 0) {
    local_a8 = &VideoCodec::H264::RtpDemuxer::NAL_START_CODE;
    local_a0 = 4;
    FUN_0070e558(this + 0x1d8,&local_a8);
    local_48 = *(int *)(param_3 + 0x58);
    local_50 = *(undefined8 *)(param_3 + 0x50);
    if (*(int *)(this + 0x1e4) - *(int *)(this + 0x1e0) < local_48) {
      FUN_008eb614(this + 0x1d8,&local_50);
    }
    else {
      local_58 = *(int *)(this + 0x1e0) + local_48;
      local_60 = *(undefined8 *)(this + 0x1d8);
      *(int *)(this + 0x1e0) = local_58;
      FUN_0070e430(&local_60,&local_50);
    }
  }
                    /* try { // try from 008eaa80 to 008eab1b has its CatchHandler @ 008eab60 */
  uVar5 = updateFormatFromSps();
  if ((uVar5 & 1) != 0) {
    plVar3 = (long *)FUN_00b942fc(*(undefined8 *)(DAT_014693a0 + 0x6b0));
    pAVar4 = (AndroidSession *)(**(code **)(*plVar3 + 0x40))();
    if (this[0x1c7] != (Decoder)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
    }
    Video::Playback::AndroidSession::setInitialFormat
              (pAVar4,*(int *)(this + 0x1a8) * 0x10 +
                      (*(int *)(this + 0x1b8) + *(int *)(this + 0x1b4)) * -2,
               *(int *)(this + 0x1ac) * (2 - (uint)(byte)this[0x1b0]) * 0x10 +
               (*(int *)(this + 0x1c0) + *(int *)(this + 0x1bc)) * -2);
  }
  return;
}

