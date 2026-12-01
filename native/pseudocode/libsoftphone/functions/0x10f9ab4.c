// rea decompile_all
// name: FUN_010f9ab4
// address: 0x10f9ab4
// body: available
// range: 0x10f9ab4-0x10f9d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f9ab4(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  uVar4 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar4;
  uVar1 = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = uVar1;
  uVar1 = *(undefined4 *)((long)param_1 + 0xc);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
  *(undefined4 *)((long)param_2 + 0xc) = uVar1;
  FUN_0121c688(param_1 + 2,param_2 + 2);
  FUN_0121c688(param_1 + 4,param_2 + 4);
  uVar2 = *(undefined2 *)((long)param_1 + 0x42);
  uVar1 = *(undefined4 *)(param_1 + 6);
  *(undefined2 *)((long)param_1 + 0x42) = *(undefined2 *)((long)param_2 + 0x42);
  *(undefined2 *)((long)param_2 + 0x42) = uVar2;
  uVar2 = *(undefined2 *)(param_2 + 8);
  uVar3 = *(undefined2 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined2 *)(param_1 + 8) = uVar2;
  *(undefined2 *)(param_2 + 8) = uVar3;
  uVar2 = *(undefined2 *)((long)param_1 + 0x3e);
  *(undefined4 *)(param_2 + 6) = uVar1;
  *(undefined2 *)((long)param_1 + 0x3e) = *(undefined2 *)((long)param_2 + 0x3e);
  *(undefined2 *)((long)param_2 + 0x3e) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0x3c);
  *(undefined2 *)((long)param_1 + 0x3c) = *(undefined2 *)((long)param_2 + 0x3c);
  *(undefined2 *)((long)param_2 + 0x3c) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0x3a);
  *(undefined2 *)((long)param_1 + 0x3a) = *(undefined2 *)((long)param_2 + 0x3a);
  *(undefined2 *)((long)param_2 + 0x3a) = uVar2;
  uVar2 = *(undefined2 *)(param_1 + 7);
  *(undefined2 *)(param_1 + 7) = *(undefined2 *)(param_2 + 7);
  *(undefined2 *)(param_2 + 7) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0x36);
  *(undefined2 *)((long)param_1 + 0x36) = *(undefined2 *)((long)param_2 + 0x36);
  *(undefined2 *)((long)param_2 + 0x36) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0x34);
  *(undefined2 *)((long)param_1 + 0x34) = *(undefined2 *)((long)param_2 + 0x34);
  *(undefined2 *)((long)param_2 + 0x34) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0x44);
  *(undefined2 *)((long)param_1 + 0x44) = *(undefined2 *)((long)param_2 + 0x44);
  *(undefined2 *)((long)param_2 + 0x44) = uVar2;
  FUN_0121c688(param_1 + 9,param_2 + 9);
  FUN_0121c688(param_1 + 0xb,param_2 + 0xb);
  uVar2 = *(undefined2 *)((long)param_1 + 0x7a);
  uVar1 = *(undefined4 *)(param_1 + 0xd);
  *(undefined2 *)((long)param_1 + 0x7a) = *(undefined2 *)((long)param_2 + 0x7a);
  *(undefined2 *)((long)param_2 + 0x7a) = uVar2;
  uVar2 = *(undefined2 *)(param_2 + 0xf);
  uVar3 = *(undefined2 *)(param_1 + 0xf);
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_2 + 0xd);
  *(undefined2 *)(param_1 + 0xf) = uVar2;
  *(undefined2 *)(param_2 + 0xf) = uVar3;
  uVar2 = *(undefined2 *)((long)param_1 + 0x76);
  *(undefined4 *)(param_2 + 0xd) = uVar1;
  *(undefined2 *)((long)param_1 + 0x76) = *(undefined2 *)((long)param_2 + 0x76);
  *(undefined2 *)((long)param_2 + 0x76) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0x74);
  *(undefined2 *)((long)param_1 + 0x74) = *(undefined2 *)((long)param_2 + 0x74);
  *(undefined2 *)((long)param_2 + 0x74) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0x72);
  *(undefined2 *)((long)param_1 + 0x72) = *(undefined2 *)((long)param_2 + 0x72);
  *(undefined2 *)((long)param_2 + 0x72) = uVar2;
  uVar2 = *(undefined2 *)(param_1 + 0xe);
  *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(param_2 + 0xe);
  *(undefined2 *)(param_2 + 0xe) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0x6e);
  *(undefined2 *)((long)param_1 + 0x6e) = *(undefined2 *)((long)param_2 + 0x6e);
  *(undefined2 *)((long)param_2 + 0x6e) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0x6c);
  *(undefined2 *)((long)param_1 + 0x6c) = *(undefined2 *)((long)param_2 + 0x6c);
  *(undefined2 *)((long)param_2 + 0x6c) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0x7c);
  *(undefined2 *)((long)param_1 + 0x7c) = *(undefined2 *)((long)param_2 + 0x7c);
  *(undefined2 *)((long)param_2 + 0x7c) = uVar2;
  FUN_0121c688(param_1 + 0x10,param_2 + 0x10);
  FUN_0121c688(param_1 + 0x12,param_2 + 0x12);
  uVar2 = *(undefined2 *)((long)param_1 + 0xb2);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)((long)param_1 + 0xb2) = *(undefined2 *)((long)param_2 + 0xb2);
  *(undefined2 *)((long)param_2 + 0xb2) = uVar2;
  uVar2 = *(undefined2 *)(param_2 + 0x16);
  uVar3 = *(undefined2 *)(param_1 + 0x16);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x16) = uVar2;
  *(undefined2 *)(param_2 + 0x16) = uVar3;
  uVar2 = *(undefined2 *)((long)param_1 + 0xae);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  *(undefined2 *)((long)param_1 + 0xae) = *(undefined2 *)((long)param_2 + 0xae);
  *(undefined2 *)((long)param_2 + 0xae) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0xac);
  *(undefined2 *)((long)param_1 + 0xac) = *(undefined2 *)((long)param_2 + 0xac);
  *(undefined2 *)((long)param_2 + 0xac) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0xaa);
  *(undefined2 *)((long)param_1 + 0xaa) = *(undefined2 *)((long)param_2 + 0xaa);
  *(undefined2 *)((long)param_2 + 0xaa) = uVar2;
  uVar2 = *(undefined2 *)(param_1 + 0x15);
  *(undefined2 *)(param_1 + 0x15) = *(undefined2 *)(param_2 + 0x15);
  *(undefined2 *)(param_2 + 0x15) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0xa6);
  *(undefined2 *)((long)param_1 + 0xa6) = *(undefined2 *)((long)param_2 + 0xa6);
  *(undefined2 *)((long)param_2 + 0xa6) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0xa4);
  *(undefined2 *)((long)param_1 + 0xa4) = *(undefined2 *)((long)param_2 + 0xa4);
  *(undefined2 *)((long)param_2 + 0xa4) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0xb4);
  *(undefined2 *)((long)param_1 + 0xb4) = *(undefined2 *)((long)param_2 + 0xb4);
  *(undefined2 *)((long)param_2 + 0xb4) = uVar2;
  FUN_0121c688(param_1 + 0x17,param_2 + 0x17);
  uVar4 = param_1[0x19];
  param_1[0x19] = param_2[0x19];
  param_2[0x19] = uVar4;
  return;
}

