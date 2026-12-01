// rea decompile_all
// name: FUN_00d3088c
// address: 0xd3088c
// body: available
// range: 0xd3088c-0xd309f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d3088c(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  FUN_00d309f4();
  uVar1 = *(undefined4 *)(param_1 + 0xb20);
  *param_2 = *(undefined8 *)(param_1 + 0xb18);
  *(undefined4 *)(param_2 + 1) = uVar1;
  FUN_0121cbc8(param_2 + 2,param_1 + 0xb28,0,0x7fffffff);
  FUN_0121cbc8(param_2 + 4,param_1 + 0xb38,0,0x7fffffff);
  uVar2 = *(undefined8 *)(param_1 + 0xb48);
  uVar4 = *(undefined8 *)(param_1 + 0xb60);
  uVar3 = *(undefined8 *)(param_1 + 0xb58);
  uVar1 = *(undefined4 *)(param_1 + 0xb67);
  param_2[7] = *(undefined8 *)(param_1 + 0xb50);
  param_2[6] = uVar2;
  param_2[9] = uVar4;
  param_2[8] = uVar3;
  *(undefined4 *)((long)param_2 + 0x4f) = uVar1;
  *(undefined1 *)(param_2 + 0xb) = *(undefined1 *)(param_1 + 0xb70);
  FUN_0121cbc8(param_2 + 0xc,param_1 + 0xb78,0,0x7fffffff);
  *(undefined2 *)(param_2 + 0xe) = *(undefined2 *)(param_1 + 0xb88);
  *(undefined1 *)(param_2 + 0xf) = *(undefined1 *)(param_1 + 0xb90);
  FUN_0121cbc8(param_2 + 0x10,param_1 + 0xb98,0,0x7fffffff);
  *(undefined2 *)(param_2 + 0x12) = *(undefined2 *)(param_1 + 0xba8);
  uVar2 = *(undefined8 *)(param_1 + 0xbb0);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 3000);
  param_2[0x13] = uVar2;
  FUN_0121cbc8(param_2 + 0x15,param_1 + 0xbc0,0,0x7fffffff);
  FUN_0121cbc8(param_2 + 0x17,param_1 + 0xbd0,0,0x7fffffff);
  uVar2 = *(undefined8 *)(param_1 + 0xbe0);
  uVar4 = *(undefined8 *)(param_1 + 0xbf8);
  uVar3 = *(undefined8 *)(param_1 + 0xbf0);
  uVar1 = *(undefined4 *)(param_1 + 0xbff);
  param_2[0x1a] = *(undefined8 *)(param_1 + 0xbe8);
  param_2[0x19] = uVar2;
  param_2[0x1c] = uVar4;
  param_2[0x1b] = uVar3;
  *(undefined4 *)((long)param_2 + 0xe7) = uVar1;
  *(undefined1 *)(param_2 + 0x1e) = *(undefined1 *)(param_1 + 0xc08);
  FUN_0121cbc8(param_2 + 0x1f,param_1 + 0xc10,0,0x7fffffff);
  *(undefined2 *)(param_2 + 0x21) = *(undefined2 *)(param_1 + 0xc20);
  *(undefined1 *)(param_2 + 0x22) = *(undefined1 *)(param_1 + 0xc28);
  FUN_0121cbc8(param_2 + 0x23,param_1 + 0xc30,0,0x7fffffff);
  *(undefined2 *)(param_2 + 0x25) = *(undefined2 *)(param_1 + 0xc40);
  return param_2;
}

