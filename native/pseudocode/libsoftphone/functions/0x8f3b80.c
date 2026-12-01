// rea decompile_all
// name: VideoCodec::Android::VP8::Info::codecInfoOptionsFromFmtp
// address: 0x8f3b80
// body: available
// range: 0x8f3b80-0x8f3c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::VP8::Info::codecInfoOptionsFromFmtp(Rtp::Codec::Options&,
   ali::sdp::media_description const&, ali::array_const_ref<char>) const */

void __thiscall
VideoCodec::Android::VP8::Info::codecInfoOptionsFromFmtp
          (undefined8 param_1,undefined8 param_2_00,undefined8 param_2,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  uStack_78 = param_4[1];
  local_80 = *param_4;
  local_30 = 0;
  uStack_28 = 0;
  uStack_48 = 0;
  uStack_38 = 0;
                    /* try { // try from 008f3bb4 to 008f3bbf has its CatchHandler @ 008f3c40 */
  FUN_01203f48(&local_70,&local_80,param_2);
  local_60 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_60 = local_70;
  }
  local_58 = local_68;
                    /* try { // try from 008f3be0 to 008f3beb has its CatchHandler @ 008f3c30 */
  uVar1 = FUN_0109fa80(&local_50,&local_60);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 008f3bf0 to 008f3bf7 has its CatchHandler @ 008f3c2c */
    FUN_0109f738(&local_50);
  }
  FUN_0121c4d4(&local_70);
  FUN_006a769c(&local_30);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_50);
  return;
}

