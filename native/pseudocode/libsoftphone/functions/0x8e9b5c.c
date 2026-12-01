// rea decompile_all
// name: VideoCodec::Android::H264::Info::codecInfoFmtpFromOptions
// address: 0x8e9b5c
// body: available
// range: 0x8e9b5c-0x8e9c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::H264::Info::codecInfoFmtpFromOptions(ali::sdp::media_description&,
   ali::array_const_ref<char>, Rtp::Codec::Options const&) const */

void VideoCodec::Android::H264::Info::codecInfoFmtpFromOptions
               (long param_1,long param_2,undefined8 param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  undefined1 auStack_40 [16];
  char *local_30;
  undefined4 local_28;
  
  if (2 < *(int *)(param_1 + 0x30)) {
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_1 + 0x28);
    }
    pbVar1 = (byte *)((long)puVar2 + (ulong)(*(int *)(param_1 + 0x30) - 3));
    bVar3 = pbVar1[2];
    uVar4 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar4 = (uint)bVar3;
    }
    if (uVar4 == 0x77) {
      bVar3 = pbVar1[1];
      uVar4 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar4 = (uint)bVar3;
      }
      if (uVar4 == 0x68) {
        bVar3 = *pbVar1;
        uVar4 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar4 = (uint)bVar3;
        }
        if (uVar4 == 0x2f) {
          local_30 = "profile-level-id=42800d;packetization-mode=1;level-asymmetry-allowed=1";
          local_28 = 0x46;
          FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 008e9c0c to 008e9c1b has its CatchHandler @ 008e9c6c */
          FUN_008ea678(param_2 + 0x90,param_3,auStack_40);
          goto LAB_008e9c54;
        }
      }
    }
  }
  local_30 = "profile-level-id=42800d;packetization-mode=0;level-asymmetry-allowed=1";
  local_28 = 0x46;
  FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 008e9c44 to 008e9c53 has its CatchHandler @ 008e9c70 */
  FUN_008ea678(param_2 + 0x90,param_3,auStack_40);
LAB_008e9c54:
  FUN_0121c4d4(auStack_40);
  return;
}

