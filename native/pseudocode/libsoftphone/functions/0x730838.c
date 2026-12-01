// rea decompile_all
// name: FUN_00730838
// address: 0x730838
// body: available
// range: 0x730838-0x7309af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00730838(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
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
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((long)param_1 + 0x5c) = 0;
  param_1[10] = (undefined1 *)((long)param_1 + 0x5c);
  FUN_0121c688(param_1 + 10,param_2 + 0x50);
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  param_1[0xc] = (undefined1 *)((long)param_1 + 0x6c);
  FUN_0121c688(param_1 + 0xc,param_2 + 0x60);
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((long)param_1 + 0x7c) = 0;
  param_1[0xe] = (undefined1 *)((long)param_1 + 0x7c);
  FUN_0121c688(param_1 + 0xe,param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((long)param_1 + 0x8c) = 0;
  param_1[0x10] = (undefined1 *)((long)param_1 + 0x8c);
  FUN_0121c688(param_1 + 0x10,param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((long)param_1 + 0x9c) = 0;
  param_1[0x12] = (undefined1 *)((long)param_1 + 0x9c);
  FUN_0121c688(param_1 + 0x12,param_2 + 0x90);
  *(undefined1 *)((long)param_1 + 0xac) = 0;
  param_1[0x14] = (undefined1 *)((long)param_1 + 0xac);
  *(undefined4 *)(param_1 + 0x15) = 0;
  FUN_0121c688(param_1 + 0x14,param_2 + 0xa0);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  uVar3 = *(undefined8 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(param_2 + 0xb8) = 0;
  uVar1 = *(undefined4 *)(param_2 + 0xbc);
  param_1[0x16] = uVar3;
  uVar2 = *(undefined4 *)((long)param_1 + 0xbc);
  *(undefined8 *)(param_2 + 0xb0) = 0;
  *(undefined4 *)((long)param_1 + 0xbc) = uVar1;
  *(undefined4 *)(param_2 + 0xbc) = uVar2;
  return;
}

