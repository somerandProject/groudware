// rea decompile_all
// name: FUN_00db9564
// address: 0xdb9564
// body: available
// range: 0xdb9564-0xdb96ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db9564(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 long param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_60;
  undefined4 local_58;
  
  puVar2 = operator_new(200);
  *(undefined8 *)(puVar2 + 4) = 0;
  puVar2[6] = 0;
  *(undefined4 **)(puVar2 + 2) = puVar2 + 5;
  *(undefined2 *)(puVar2 + 0xb) = 0;
  *(undefined8 *)(puVar2 + 9) = 0;
  *(undefined8 *)(puVar2 + 7) = 0;
  *(undefined8 *)(puVar2 + 0x17) = 0;
  *(undefined8 *)(puVar2 + 0x15) = 0;
  *(undefined8 *)(puVar2 + 0xe) = 0;
  *(undefined4 **)(puVar2 + 0x10) = puVar2 + 0x13;
  *(undefined8 *)(puVar2 + 0x1e) = 0x100000000;
  *(undefined8 *)(puVar2 + 0x12) = 0;
  puVar2[0x20] = 0x42a41221;
  uVar1 = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 **)(puVar2 + 0xc) = puVar2 + 0xf;
  puVar2[0x14] = 0;
  *(undefined4 **)(puVar2 + 0x1a) = puVar2 + 0x1d;
  *(undefined2 *)(puVar2 + 0x19) = 0;
  *(undefined8 *)(puVar2 + 0x1c) = 0;
  *(undefined8 *)(puVar2 + 0x23) = 0;
  *(undefined8 *)(puVar2 + 0x21) = 0;
  *(undefined8 *)(puVar2 + 0x27) = 0;
  *(undefined8 *)(puVar2 + 0x25) = 0;
  *(undefined8 *)(puVar2 + 0x2b) = 0;
  *(undefined8 *)(puVar2 + 0x29) = 0;
  *(undefined8 *)((long)puVar2 + 0xb9) = 0;
  *(undefined8 *)((long)puVar2 + 0xb1) = 0;
  *param_1 = puVar2;
  *puVar2 = uVar1;
                    /* try { // try from 00db9630 to 00db96c3 has its CatchHandler @ 00db9700 */
  FUN_0121cbc8(puVar2 + 2,param_5,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_5 + 0x10);
  uVar3 = *(undefined8 *)(param_5 + 0x1e);
  *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_5 + 0x18);
  *(undefined8 *)(puVar2 + 6) = uVar4;
  *(undefined8 *)((long)puVar2 + 0x26) = uVar3;
  FUN_0121cbc8(puVar2 + 0xc,param_5 + 0x28,0,0x7fffffff);
  FUN_0121cbc8(puVar2 + 0x10,param_5 + 0x38,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_5 + 0x48);
  uVar3 = *(undefined8 *)(param_5 + 0x56);
  *(undefined8 *)(puVar2 + 0x16) = *(undefined8 *)(param_5 + 0x50);
  *(undefined8 *)(puVar2 + 0x14) = uVar4;
  *(undefined8 *)((long)puVar2 + 0x5e) = uVar3;
  FUN_0121cbc8(puVar2 + 0x1a,param_5 + 0x60,0,0x7fffffff);
  FUN_00db9850(puVar2 + 0x1e,param_3);
  local_60 = *(undefined8 *)(param_5 + 0x70);
  local_58 = *(undefined4 *)(param_5 + 0x78);
  FUN_0070e558(puVar2 + 0x28,&local_60);
  uVar3 = *(undefined8 *)(puVar2 + 0x2c);
  uVar4 = param_4[1];
  uVar5 = *(undefined8 *)(puVar2 + 0x2e);
  *(undefined8 *)(puVar2 + 0x2c) = *param_4;
  *param_4 = uVar3;
  *(undefined8 *)(puVar2 + 0x2e) = uVar4;
  param_4[1] = uVar5;
  return;
}

