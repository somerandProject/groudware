// rea decompile_all
// name: FUN_010832b0
// address: 0x10832b0
// body: available
// range: 0x10832b0-0x1083497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010832b0(undefined4 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined4 *local_50;
  undefined4 local_48;
  undefined1 auStack_40 [16];
  
  *param_1 = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  puVar10 = (undefined8 *)(param_1 + 2);
  *puVar10 = param_1 + 5;
  lVar7 = (long)*(int *)(param_2 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_2;
  }
  iVar5 = *(int *)(param_2 + 1) + 1;
  do {
    if (lVar7 == 0) {
      iVar5 = 0;
      break;
    }
    lVar3 = lVar7 + -1;
    lVar7 = lVar7 + -1;
    iVar5 = iVar5 + -1;
    uVar9 = (uint)*(byte *)((long)puVar1 + lVar3);
  } while ((uVar9 == 0x20) || (uVar9 - 9 < 5));
  puVar4 = (undefined8 *)FUN_0121d9a4(param_2,iVar5,0x7fffffff);
  uVar6 = (ulong)*(uint *)(puVar4 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar4;
  }
  if (*(uint *)(puVar4 + 1) != 0) {
    uVar8 = 0;
    do {
      uVar9 = (uint)*(byte *)((long)puVar1 + uVar8);
      if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) {
        uVar6 = uVar8 & 0xffffffff;
        break;
      }
      uVar8 = uVar8 + 1;
    } while (uVar6 != uVar8);
  }
  FUN_0121d9a4(puVar4,0,uVar6);
                    /* try { // try from 0108338c to 01083393 has its CatchHandler @ 010834b0 */
  FUN_01223674(param_2);
  uVar9 = *(uint *)(param_2 + 1);
  if (uVar9 != 0) {
    piVar2 = &DAT_002bc31a;
    if ((int *)*param_2 != (int *)0x0) {
      piVar2 = (int *)*param_2;
    }
                    /* try { // try from 010833b0 to 010833b7 has its CatchHandler @ 010834ac */
    if ((((int)uVar9 < 4) ||
        (((*piVar2 != 0x3a706973 && (*piVar2 != 0x3a6c6574)) &&
         ((uVar9 < 5 || (*piVar2 != 0x73706973 || (char)piVar2[1] != ':')))))) &&
       (uVar6 = FUN_010834c4(param_2), (uVar6 & 1) != 0)) {
      *param_1 = 1;
      local_48 = *(undefined4 *)(param_2 + 1);
      local_50 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        local_50 = (undefined4 *)*param_2;
      }
                    /* try { // try from 010833dc to 010833e7 has its CatchHandler @ 010834a8 */
      FUN_01083bd4(auStack_40,&local_50);
                    /* try { // try from 010833e8 to 010833fb has its CatchHandler @ 01083498 */
      FUN_0121cbc8(puVar10,auStack_40,0,0x7fffffff);
      FUN_0121c4d4(auStack_40);
      if (param_1[4] == 0) {
        *param_1 = 0;
      }
    }
    else {
      *param_1 = 2;
                    /* try { // try from 01083470 to 01083483 has its CatchHandler @ 010834b0 */
      FUN_0121cbc8(puVar10,param_2,0,0x7fffffff);
    }
  }
  return;
}

