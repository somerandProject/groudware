// rea decompile_all
// name: FUN_00a51c54
// address: 0xa51c54
// body: available
// range: 0xa51c54-0xa51dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a51c54(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688();
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  FUN_0121c688(param_1 + 2,param_2 + 0x10);
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  FUN_0121c688(param_1 + 4,param_2 + 0x20);
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  FUN_0121c688(param_1 + 6,param_2 + 0x30);
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined1 *)((long)param_1 + 0x4c) = 0;
  param_1[8] = (undefined1 *)((long)param_1 + 0x4c);
  FUN_0121c688(param_1 + 8,param_2 + 0x40);
  param_1[10] = 0;
  param_1[0xb] = 0;
  uVar4 = *(undefined8 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_2 + 0x58) = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x5c);
  param_1[10] = uVar4;
  uVar2 = *(undefined4 *)((long)param_1 + 0x5c);
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = uVar1;
  *(undefined4 *)(param_2 + 0x5c) = uVar2;
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  param_1[0xc] = (undefined1 *)((long)param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0xd) = 0;
  FUN_0121c688(param_1 + 0xc,param_2 + 0x60);
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  uVar4 = *(undefined8 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0x78);
  uVar1 = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_2 + 0x78) = 0;
  param_1[0xe] = uVar4;
  uVar2 = *(undefined4 *)((long)param_1 + 0x7c);
  *(undefined8 *)(param_2 + 0x70) = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = uVar1;
  *(undefined4 *)(param_2 + 0x7c) = uVar2;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((long)param_1 + 0x81) = 1;
  if (*(char *)(param_2 + 0x81) == '\0') {
    uVar3 = *(undefined1 *)(param_2 + 0x80);
    *(undefined1 *)((long)param_1 + 0x81) = 0;
    *(undefined1 *)(param_1 + 0x10) = uVar3;
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  uVar4 = *(undefined8 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_2 + 0x90) = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x94);
  param_1[0x11] = uVar4;
  uVar2 = *(undefined4 *)((long)param_1 + 0x94);
  *(undefined8 *)(param_2 + 0x88) = 0;
  *(undefined4 *)((long)param_1 + 0x94) = uVar1;
  *(undefined4 *)(param_2 + 0x94) = uVar2;
  return;
}

