// rea decompile_all
// name: FUN_008565e0
// address: 0x8565e0
// body: available
// range: 0x8565e0-0x85674b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008565e0(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar4 = *(long *)*param_1;
  *(undefined4 *)(param_2 + 2) = 0;
  puVar6 = (undefined8 *)(lVar4 + (long)param_3 * 0xd0);
  uVar5 = *puVar6;
  *(undefined1 *)((long)param_2 + 0x14) = 0;
  param_2[1] = (undefined1 *)((long)param_2 + 0x14);
  *param_2 = uVar5;
  FUN_0121c688(param_2 + 1,puVar6 + 1);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)((long)param_2 + 0x24) = 0;
  param_2[3] = (undefined1 *)((long)param_2 + 0x24);
  FUN_0121c688(param_2 + 3,puVar6 + 3);
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 *)((long)param_2 + 0x34) = 0;
  param_2[5] = (undefined1 *)((long)param_2 + 0x34);
  FUN_0121c688(param_2 + 5,puVar6 + 5);
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 *)((long)param_2 + 0x44) = 0;
  param_2[7] = (undefined1 *)((long)param_2 + 0x44);
  FUN_0121c688(param_2 + 7,puVar6 + 7);
  uVar3 = *(undefined2 *)((long)puVar6 + 0x4c);
  uVar1 = *(undefined4 *)(puVar6 + 9);
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined2 *)((long)param_2 + 0x4c) = uVar3;
  *(undefined1 *)((long)param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 9) = uVar1;
  param_2[10] = (undefined1 *)((long)param_2 + 0x5c);
  FUN_0121c688(param_2 + 10,puVar6 + 10);
  uVar1 = *(undefined4 *)(puVar6 + 0x10);
  uVar7 = puVar6[0xd];
  uVar5 = puVar6[0xc];
  uVar9 = puVar6[0xf];
  uVar8 = puVar6[0xe];
  *(undefined1 *)((long)param_2 + 0x94) = 0;
  param_2[0x11] = (undefined1 *)((long)param_2 + 0x94);
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  param_2[0xd] = uVar7;
  param_2[0xc] = uVar5;
  param_2[0xf] = uVar9;
  param_2[0xe] = uVar8;
  *(undefined4 *)(param_2 + 0x12) = 0;
  FUN_0121c688(param_2 + 0x11,puVar6 + 0x11);
  uVar8 = puVar6[0x14];
  uVar7 = puVar6[0x13];
  uVar5 = puVar6[0x15];
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x14] = uVar8;
  param_2[0x13] = uVar7;
  param_2[0x15] = uVar5;
  uVar5 = puVar6[0x16];
  *(undefined4 *)(param_2 + 0x17) = *(undefined4 *)(puVar6 + 0x17);
  *(undefined4 *)(puVar6 + 0x17) = 0;
  uVar1 = *(undefined4 *)((long)puVar6 + 0xbc);
  param_2[0x16] = uVar5;
  uVar2 = *(undefined4 *)((long)param_2 + 0xbc);
  puVar6[0x16] = 0;
  *(undefined4 *)((long)param_2 + 0xbc) = uVar1;
  *(undefined4 *)((long)puVar6 + 0xbc) = uVar2;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  uVar5 = puVar6[0x18];
  *(undefined4 *)(param_2 + 0x19) = *(undefined4 *)(puVar6 + 0x19);
  *(undefined4 *)(puVar6 + 0x19) = 0;
  uVar1 = *(undefined4 *)((long)puVar6 + 0xcc);
  param_2[0x18] = uVar5;
  uVar2 = *(undefined4 *)((long)param_2 + 0xcc);
  puVar6[0x18] = 0;
  *(undefined4 *)((long)param_2 + 0xcc) = uVar1;
  *(undefined4 *)((long)puVar6 + 0xcc) = uVar2;
  return;
}

