// rea decompile_all
// name: FUN_00b8e158
// address: 0xb8e158
// body: available
// range: 0xb8e158-0xb8e33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b8e158(long *param_1,int param_2,undefined4 param_3,int *param_4)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  long *local_28;
  
  plVar12 = (long *)(*param_1 + 0x78);
  lVar6 = *plVar12;
  uVar3 = *(uint *)(*param_1 + 0x80);
  uVar8 = uVar3;
  if ((int)uVar3 < 1) {
    uVar10 = 0;
    if (uVar3 != 0) goto LAB_00b8e1e4;
  }
  else {
    uVar10 = 0;
    uVar11 = uVar3;
    do {
      uVar4 = uVar11 >> 1;
      if (*(int *)(lVar6 + (long)(int)(uVar4 + uVar10) * 0x18) < param_2) {
        uVar10 = uVar4 + uVar10 + 1;
        uVar4 = uVar11 + ~uVar4;
      }
      uVar11 = uVar4;
    } while (0 < (int)uVar4);
    if (uVar10 != uVar3) {
LAB_00b8e1e4:
      if (*(int *)(lVar6 + (long)(int)uVar10 * 0x18) == param_2) {
        uVar8 = uVar10;
      }
    }
  }
  plVar2 = (long *)0x0;
  if (uVar8 != uVar3) {
    plVar2 = (long *)(lVar6 + (long)(int)uVar8 * 0x18 + 8);
  }
  plVar1 = (long *)*plVar2;
  plVar2 = (long *)plVar2[1];
  if (plVar2 != (long *)0x0) {
    FUN_013a0a00(1,plVar2 + 1);
  }
  if (plVar1 == (long *)0x0) goto LAB_00b8e2d8;
  local_28 = (long *)0x0;
                    /* try { // try from 00b8e240 to 00b8e24f has its CatchHandler @ 00b8e344 */
  FUN_00b7eae4(plVar1,param_3,&local_28);
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  uVar3 = *(uint *)(plVar1 + 10);
  local_28 = (long *)0xffffffffffffffff;
  iVar5 = *param_4;
  if (*param_4 <= (int)plVar1[0xb]) {
    iVar5 = (int)plVar1[0xb];
  }
  *(int *)(plVar1 + 0xb) = iVar5;
  if (0 < (int)uVar3) {
    if (*(long *)(plVar1[9] + 8) != 0) goto LAB_00b8e2d8;
    uVar7 = 0;
    plVar9 = (long *)(plVar1[9] + 0x18);
    do {
      if ((ulong)uVar3 - 1 == uVar7) goto LAB_00b8e2bc;
      lVar6 = *plVar9;
      uVar7 = uVar7 + 1;
      plVar9 = plVar9 + 2;
    } while (lVar6 == 0);
    if (uVar7 < uVar3) goto LAB_00b8e2d8;
  }
LAB_00b8e2bc:
                    /* try { // try from 00b8e2c4 to 00b8e2d7 has its CatchHandler @ 00b8e36c */
  (**(code **)(*plVar1 + 0x18))(plVar1);
  FUN_00b7ed94(plVar12,param_2);
LAB_00b8e2d8:
  if ((plVar2 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar5 == 1)) {
                    /* try { // try from 00b8e2fc to 00b8e303 has its CatchHandler @ 00b8e340 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  return;
}

