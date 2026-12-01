// rea decompile_all
// name: FUN_00659d94
// address: 0x659d94
// body: available
// range: 0x659d94-0x659ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00659d94(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar1 = *param_2;
  lVar2 = *(long *)(lVar1 + -0x18);
  uVar3 = *(undefined8 *)((long)param_2 + lVar2 + 8);
  lVar2 = *(long *)((long)param_2 + lVar2 + 0x18);
  param_1[1] = &DAT_013a97e0;
  param_1[2] = uVar3;
  param_1[4] = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
  }
  param_1[3] = &PTR_FUN_013a97c0;
  lVar1 = *(long *)(lVar1 + -0x20);
  uVar4 = *(undefined8 *)((long)param_2 + lVar1 + 0x10);
  uVar3 = *(undefined8 *)((long)param_2 + lVar1 + 8);
  param_1[5] = &PTR_FUN_013a9b50;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
                    /* try { // try from 00659e0c to 00659e0f has its CatchHandler @ 00659ec0 */
  FUN_0107ec9c(param_1 + 8,(long)param_2 + lVar1 + 0x18);
  uVar3 = *(undefined8 *)((long)param_2 + lVar1 + 200);
  uVar5 = *(undefined8 *)((long)param_2 + lVar1 + 0xe0);
  uVar4 = *(undefined8 *)((long)param_2 + lVar1 + 0xd8);
  uVar9 = *(undefined8 *)((long)param_2 + lVar1 + 0xc0);
  uVar8 = *(undefined8 *)((long)param_2 + lVar1 + 0xb8);
  uVar11 = *(undefined8 *)((long)param_2 + lVar1 + 0xb0);
  uVar10 = *(undefined8 *)((long)param_2 + lVar1 + 0xa8);
  param_1[0x1f] = *(undefined8 *)((long)param_2 + lVar1 + 0xd0);
  param_1[0x1e] = uVar3;
  param_1[0x21] = uVar5;
  param_1[0x20] = uVar4;
  uVar5 = *(undefined8 *)((long)param_2 + lVar1 + 0x90);
  uVar4 = *(undefined8 *)((long)param_2 + lVar1 + 0x88);
  uVar7 = *(undefined8 *)((long)param_2 + lVar1 + 0xa0);
  uVar6 = *(undefined8 *)((long)param_2 + lVar1 + 0x98);
  param_1[9] = &PTR_LAB_013f2418;
  uVar3 = *(undefined8 *)((long)param_2 + lVar1 + 0xe8);
  param_1[0x1b] = uVar11;
  param_1[0x1a] = uVar10;
  param_1[0x1d] = uVar9;
  param_1[0x1c] = uVar8;
  uVar9 = *(undefined8 *)((long)param_2 + lVar1 + 0x80);
  uVar8 = *(undefined8 *)((long)param_2 + lVar1 + 0x78);
  param_1[0x17] = uVar5;
  param_1[0x16] = uVar4;
  param_1[0x19] = uVar7;
  param_1[0x18] = uVar6;
  uVar5 = *(undefined8 *)((long)param_2 + lVar1 + 0x50);
  uVar4 = *(undefined8 *)((long)param_2 + lVar1 + 0x48);
  uVar7 = *(undefined8 *)((long)param_2 + lVar1 + 0x60);
  uVar6 = *(undefined8 *)((long)param_2 + lVar1 + 0x58);
  param_1[0x22] = uVar3;
  uVar11 = *(undefined8 *)((long)param_2 + lVar1 + 0x70);
  uVar10 = *(undefined8 *)((long)param_2 + lVar1 + 0x68);
  param_1[0xf] = uVar5;
  param_1[0xe] = uVar4;
  param_1[0x11] = uVar7;
  param_1[0x10] = uVar6;
  uVar4 = *(undefined8 *)((long)param_2 + lVar1 + 0x40);
  uVar3 = *(undefined8 *)((long)param_2 + lVar1 + 0x38);
  param_1[0x13] = uVar11;
  param_1[0x12] = uVar10;
  param_1[0x15] = uVar9;
  param_1[0x14] = uVar8;
  uVar6 = *(undefined8 *)((long)param_2 + lVar1 + 0x30);
  uVar5 = *(undefined8 *)((long)param_2 + lVar1 + 0x28);
  param_1[5] = &PTR_FUN_013a9b20;
  param_1[0xb] = uVar6;
  param_1[10] = uVar5;
  param_1[0xd] = uVar4;
  param_1[0xc] = uVar3;
  *param_1 = &PTR_LAB_013fc5d0;
  param_1[1] = &PTR_LAB_013fc5f8;
  *param_1 = &PTR_FUN_013fc500;
  param_1[1] = &PTR_LAB_013fc538;
  param_1[5] = &PTR_LAB_013fc570;
  return;
}

