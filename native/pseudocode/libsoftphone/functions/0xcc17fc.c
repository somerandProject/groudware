// rea decompile_all
// name: FUN_00cc17fc
// address: 0xcc17fc
// body: available
// range: 0xcc17fc-0xcc1a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc17fc(long *param_1,undefined8 *param_2,long *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_58;
  
  puVar3 = operator_new(0x40);
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 3) = 0;
  puVar3[4] = 0;
  puVar3[5] = 0xffffffffffffffff;
  puVar3[6] = 0;
  puVar3[7] = 0;
  *param_1 = (long)puVar3;
  param_1[1] = 0;
                    /* try { // try from 00cc1850 to 00cc1857 has its CatchHandler @ 00cc1a38 */
  puVar4 = operator_new(0x18);
  puVar4[2] = puVar3;
  param_1[1] = (long)puVar4;
  *puVar4 = &PTR_LAB_013e3e48;
  puVar4[1] = 0x100000001;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = 0;
                    /* try { // try from 00cc1884 to 00cc188b has its CatchHandler @ 00cc1a4c */
  FUN_01236c64(param_1 + 4);
  lVar9 = *param_1;
  *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)(*param_3 + 0x80);
                    /* try { // try from 00cc189c to 00cc18a3 has its CatchHandler @ 00cc1a34 */
  puVar3 = operator_new(0x80);
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  *(undefined1 *)((long)puVar3 + 0xc) = 0;
  *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
  puVar3[2] = (long)puVar3 + 0x1c;
  puVar3[3] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[4] = (long)puVar3 + 0x2c;
  puVar3[5] = 0;
  puVar3[10] = 0;
  *(undefined4 *)(puVar3 + 0xd) = 0;
  puVar3[8] = (long)puVar3 + 0x4c;
  puVar3[9] = 0;
  puVar4 = *(undefined8 **)(lVar9 + 0x20);
  *(undefined4 *)(puVar3 + 1) = 0;
  *(undefined8 **)(lVar9 + 0x20) = puVar3;
  if ((puVar4 != puVar3) && (puVar4 != (undefined8 *)0x0)) {
    FUN_00cc22c8(puVar4);
    operator_delete(puVar4);
  }
                    /* try { // try from 00cc1910 to 00cc191b has its CatchHandler @ 00cc1a4c */
  FUN_0121cbc8(*(undefined8 *)(*param_1 + 0x20),*param_3,0,0x7fffffff);
  lVar10 = *param_3;
  lVar8 = *(long *)(*param_1 + 0x20);
  FUN_0121c688(lVar8 + 0x10,lVar10 + 0x10);
  FUN_0121c688(lVar8 + 0x20,lVar10 + 0x20);
  uVar6 = *(undefined8 *)(lVar8 + 0x30);
  uVar1 = *(undefined4 *)(lVar8 + 0x38);
  *(undefined8 *)(lVar8 + 0x30) = *(undefined8 *)(lVar10 + 0x30);
  *(undefined8 *)(lVar10 + 0x30) = uVar6;
  lVar9 = *param_1;
  lVar12 = *param_3;
  *(undefined4 *)(lVar8 + 0x38) = *(undefined4 *)(lVar10 + 0x38);
  lVar11 = *(long *)(lVar9 + 0x20);
  *(undefined4 *)(lVar10 + 0x38) = uVar1;
  uVar1 = *(undefined4 *)(lVar8 + 0x3c);
  *(undefined4 *)(lVar8 + 0x3c) = *(undefined4 *)(lVar10 + 0x3c);
  *(undefined4 *)(lVar10 + 0x3c) = uVar1;
  FUN_0121c688(lVar11 + 0x40,lVar12 + 0x40);
  uVar6 = *(undefined8 *)(lVar11 + 0x50);
  uVar1 = *(undefined4 *)(lVar12 + 0x58);
  *(undefined8 *)(lVar11 + 0x50) = *(undefined8 *)(lVar12 + 0x50);
  uVar2 = *(undefined4 *)(lVar11 + 0x58);
  *(undefined8 *)(lVar12 + 0x50) = uVar6;
  lVar9 = *param_1;
  *(undefined4 *)(lVar11 + 0x58) = uVar1;
  *(undefined4 *)(lVar12 + 0x58) = uVar2;
  plVar7 = (long *)*param_2;
  *param_2 = 0;
  uVar1 = *(undefined4 *)(lVar11 + 0x5c);
  uVar2 = *(undefined4 *)(lVar12 + 0x5c);
  plVar5 = *(long **)(*(long *)(lVar9 + 0x20) + 0x60);
  *(long **)(*(long *)(lVar9 + 0x20) + 0x60) = plVar7;
  *(undefined4 *)(lVar11 + 0x5c) = uVar2;
  *(undefined4 *)(lVar12 + 0x5c) = uVar1;
  if ((plVar5 != plVar7) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  local_58 = *param_3;
  *param_3 = 0;
                    /* try { // try from 00cc19f4 to 00cc19ff has its CatchHandler @ 00cc1a24 */
  FUN_00cc1644(param_1,&local_58);
  FUN_00cc0ecc(&local_58);
  return;
}

