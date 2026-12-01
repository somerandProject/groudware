// rea decompile_all
// name: FUN_00e63f68
// address: 0xe63f68
// body: available
// range: 0xe63f68-0xe641a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e63f68(undefined8 *param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  
  lVar9 = *param_2;
  *param_1 = &PTR_FUN_013e8e68;
  param_1[1] = lVar9;
  if (lVar9 != 0) {
    *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
  }
  puVar2 = param_1 + 2;
                    /* try { // try from 00e63fb0 to 00e63fb7 has its CatchHandler @ 00e641b4 */
  FUN_00cdeb44(puVar2);
                    /* try { // try from 00e63fb8 to 00e63fbb has its CatchHandler @ 00e641ac */
  uVar6 = FUN_01236a90();
  lVar9 = param_1[1];
  param_1[0x48] = uVar6;
  param_1[0x47] = uVar6;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  uVar4 = *(uint *)(lVar9 + 0x914);
  *(undefined4 *)(param_1 + 0x49) = 0x14d;
  iVar5 = *(int *)(lVar9 + 0x910);
  iVar1 = (iVar5 - uVar4) + 0x80;
  iVar11 = (int)uVar4 % 0x80;
  iVar3 = 0x80 - iVar11;
  if (iVar1 <= 0x80 - iVar11) {
    iVar3 = iVar1;
  }
  *(undefined4 *)(param_1 + 0x4e) = 1;
  uVar10 = uVar4;
  if ((iVar3 == 0) && (iVar5 = iVar5 + 1, *(int *)(lVar9 + 0x910) = iVar5, iVar5 == 0x80)) {
    uVar10 = uVar4 - 0x80;
    *(undefined4 *)(lVar9 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar10) {
      uVar4 = uVar10;
    }
    iVar11 = uVar10 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar9 + (long)iVar11 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar9 + 0x914) = uVar10 + 1;
                    /* try { // try from 00e6406c to 00e6406f has its CatchHandler @ 00e641a4 */
  puVar7 = (undefined8 *)(**(code **)(**(long **)(lVar9 + 0x730) + 0x10))();
  lVar9 = puVar7[1];
  param_1[0x4f] = *puVar7;
  param_1[0x50] = lVar9;
  if (lVar9 != 0) {
    FUN_013a0a00(1,lVar9 + 8);
  }
  plVar8 = (long *)param_1[7];
  if (plVar8 != (long *)0x0) {
                    /* try { // try from 00e640a0 to 00e64177 has its CatchHandler @ 00e641bc */
    (**(code **)(*plVar8 + 0x18))(plVar8,puVar2);
  }
  plVar8 = (long *)param_1[0xd];
  param_1[7] = puVar2;
  param_1[2] = &PTR_LAB_013e8f28;
  param_1[3] = param_1;
  param_1[4] = &LAB_00e64200;
  param_1[5] = 0;
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 0x18))(plVar8,param_1 + 8);
  }
  param_1[8] = &PTR_LAB_013e8f28;
  param_1[9] = param_1;
  plVar8 = (long *)param_1[0x2b];
  param_1[0xd] = param_1 + 8;
  param_1[10] = &LAB_00e6422c;
  param_1[0xb] = 0;
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 0x18))(plVar8,param_1 + 0x26);
  }
  plVar8 = (long *)param_1[0x13];
  param_1[0x2b] = param_1 + 0x26;
  param_1[0x26] = &PTR_LAB_013e8f68;
  param_1[0x27] = param_1;
  param_1[0x28] = &LAB_00e64258;
  param_1[0x29] = 0;
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 0x18))(plVar8,param_1 + 0xe);
  }
  plVar8 = (long *)param_1[0x19];
  param_1[0xe] = &PTR_LAB_013e8f68;
  param_1[0xf] = param_1;
  param_1[0x13] = param_1 + 0xe;
  param_1[0x10] = FUN_00e64354;
  param_1[0x11] = 0;
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 0x18))(plVar8,param_1 + 0x14);
  }
  param_1[0x14] = &PTR_LAB_013e8f68;
  param_1[0x15] = param_1;
  param_1[0x19] = param_1 + 0x14;
  param_1[0x16] = &LAB_00e647e0;
  param_1[0x17] = 0;
  return;
}

