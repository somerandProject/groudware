// rea decompile_all
// name: VideoCodec::Android::HWDecoder::updateFormat
// address: 0x8f504c
// body: available
// range: 0x8f504c-0x8f520b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::HWDecoder::updateFormat(android::media::MediaFormat) */

void __thiscall VideoCodec::Android::HWDecoder::updateFormat(HWDecoder *this,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  uStack_68 = 5;
  local_70 = "width";
  uVar5 = FUN_012e9f78(param_2,&local_70);
  if ((uVar5 & 1) != 0) {
    uStack_78 = 6;
    local_80 = "height";
    uVar5 = FUN_012e9f78(param_2,&local_80);
    if ((uVar5 & 1) != 0) {
      uStack_88 = 5;
      local_90 = "width";
      iVar1 = FUN_012ea12c(param_2,&local_90);
      uStack_98 = 6;
      local_a0 = "height";
      iVar2 = FUN_012ea12c(param_2,&local_a0);
      local_b0 = "crop-left";
      local_a8 = 9;
      uVar5 = FUN_012e9f78(param_2,&local_b0);
      iVar3 = 1;
      if ((uVar5 & 1) != 0) {
        local_c0 = "crop-left";
        local_b8 = 9;
        iVar3 = FUN_012ea12c(param_2,&local_c0);
        iVar3 = 1 - iVar3;
      }
      local_c8 = 8;
      local_d0 = "crop-top";
      uVar5 = FUN_012e9f78(param_2,&local_d0);
      iVar4 = 1;
      if ((uVar5 & 1) != 0) {
        local_e0 = "crop-top";
        local_d8 = 8;
        iVar4 = FUN_012ea12c(param_2,&local_e0);
        iVar4 = 1 - iVar4;
      }
      local_e8 = 10;
      local_f0 = "crop-right";
      uVar5 = FUN_012e9f78(param_2,&local_f0);
      if ((uVar5 & 1) != 0) {
        local_100 = "crop-right";
        local_f8 = 10;
        iVar1 = FUN_012ea12c(param_2,&local_100);
      }
      local_108 = 0xb;
      local_110 = "crop-bottom";
      uVar5 = FUN_012e9f78(param_2,&local_110);
      if ((uVar5 & 1) != 0) {
        local_120 = "crop-bottom";
        local_118 = 0xb;
        iVar2 = FUN_012ea12c(param_2,&local_120);
      }
      *(ulong *)(this + 0x128) = CONCAT44(iVar4 + iVar2,iVar3 + iVar1);
    }
  }
  return;
}

