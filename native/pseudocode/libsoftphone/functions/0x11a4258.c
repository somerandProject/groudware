// rea decompile_all
// name: FUN_011a4258
// address: 0x11a4258
// body: available
// range: 0x11a4258-0x11a44d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a4258(undefined8 *param_1,undefined4 param_2,int param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long lVar2;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  lVar2 = param_4[1];
  param_1[6] = *param_4;
  param_1[7] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  uVar1 = *param_4;
  lVar2 = param_4[1];
  param_1[8] = 0;
  param_1[9] = uVar1;
  param_1[10] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  lVar2 = param_4[1];
  param_1[0x12] = *param_4;
  param_1[0x13] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  uVar1 = *param_4;
  lVar2 = param_4[1];
  param_1[0x14] = 0;
  param_1[0x15] = uVar1;
  param_1[0x16] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  param_1[0x69] = 0;
  memset(param_1 + 0x17,0,0x28f);
  param_1[0x19] = param_1;
  *(undefined4 *)(param_1 + 0x1a) = param_2;
  if (param_3 == 1) {
    uVar1 = *param_4;
    lVar2 = param_4[1];
    param_1[0x18] = &PTR_FUN_013f63b8;
    param_1[0x1b] = uVar1;
    param_1[0x1c] = lVar2;
    if (lVar2 != 0) {
      FUN_013a0a00(1,lVar2 + 8);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x23) = 0;
    *(undefined4 *)(param_1 + 0x2b) = 0;
    param_1[0x1d] = 0xea60000003e8;
    *(undefined4 *)(param_1 + 0x1e) = 1000;
    *(undefined4 *)(param_1 + 0x2a) = 0;
    *(undefined4 *)(param_1 + 0x31) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    param_1[0x22] = 0;
    param_1[0x21] = 0;
    *(undefined1 *)((long)param_1 + 300) = 0xff;
    *(undefined1 *)((long)param_1 + 0x15c) = 0xff;
    param_1[0x45] = 0;
    param_1[0x44] = 0;
    param_1[0x43] = 0;
    *(undefined1 *)((long)param_1 + 0x18c) = 0xff;
    *(undefined1 *)((long)param_1 + 0x1bc) = 0xff;
    *(undefined4 *)(param_1 + 0x4d) = 0;
    param_1[0x4a] = 0;
    param_1[0x49] = 0;
    param_1[0x4c] = 0;
    param_1[0x4b] = 0;
    *(undefined1 *)((long)param_1 + 0x1ec) = 0xff;
    *(undefined1 *)((long)param_1 + 0x214) = 0xff;
    param_1[0x50] = 0;
    param_1[0x4f] = 0;
    param_1[0x52] = 0;
    param_1[0x51] = 0;
    *(undefined4 *)(param_1 + 0x53) = 0;
    *(undefined1 *)((long)param_1 + 0x244) = 0xff;
    *(undefined1 *)((long)param_1 + 0x274) = 0xff;
    param_1[0x56] = 0;
    param_1[0x55] = 0;
    param_1[0x58] = 0;
    param_1[0x57] = 0;
    *(undefined4 *)(param_1 + 0x59) = 0;
    *(undefined1 *)((long)param_1 + 0x2a4) = 0xff;
    *(undefined1 *)((long)param_1 + 0x2d4) = 0xff;
    *(undefined4 *)(param_1 + 0x5f) = 0;
    param_1[0x5c] = 0;
    param_1[0x5b] = 0;
    param_1[0x5e] = 0;
    param_1[0x5d] = 0;
    *(undefined1 *)((long)param_1 + 0x304) = 0xff;
    *(undefined1 *)((long)param_1 + 0x32c) = 0xff;
    *(undefined4 *)(param_1 + 0x65) = 0;
    param_1[0x62] = 0;
    param_1[0x61] = 0;
    param_1[100] = 0;
    param_1[99] = 0;
    param_1[0x20] = 0;
    param_1[0x1f] = 0;
    param_1[0x27] = 0;
    param_1[0x26] = 0;
    param_1[0x29] = 0;
    param_1[0x28] = 0;
    param_1[0x2d] = 0;
    param_1[0x2c] = 0;
    param_1[0x2f] = 0;
    param_1[0x2e] = 0;
    *(undefined4 *)(param_1 + 0x37) = 0;
    *(undefined4 *)(param_1 + 0x36) = 0;
    param_1[0x33] = 0;
    param_1[0x32] = 0;
    param_1[0x35] = 0;
    param_1[0x34] = 0;
    *(undefined4 *)(param_1 + 0x3d) = 0;
    param_1[0x39] = 0;
    param_1[0x38] = 0;
    param_1[0x3b] = 0;
    param_1[0x3a] = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    param_1[0x3f] = 0;
    param_1[0x3e] = 0;
    param_1[0x41] = 0;
    param_1[0x40] = 0;
    *(undefined4 *)(param_1 + 0x42) = 0;
    *(undefined4 *)(param_1 + 0x47) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4e) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x5a) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    param_1[0x67] = 0;
    param_1[0x66] = 0;
    *(undefined4 *)((long)param_1 + 0x22c) = 5;
    *(undefined1 *)(param_1 + 0x46) = 1;
  }
  else {
    param_1[0x18] = &PTR_FUN_013f6380;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)((long)param_1 + 0xec) = 0xff;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)((long)param_1 + 0x10c) = 0xff;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((long)param_1 + 300) = 0xff;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((long)param_1 + 0x14c) = 0xff;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((long)param_1 + 0x16c) = 0xff;
    *(undefined4 *)(param_1 + 0x30) = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    *(undefined1 *)((long)param_1 + 0x184) = 0xff;
    param_1[0x31] = 0;
    param_1[0x32] = 0;
  }
  param_1[0x69] = param_1 + 0x18;
  return;
}

