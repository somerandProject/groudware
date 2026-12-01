// rea decompile_all
// name: FUN_00b9edc4
// address: 0xb9edc4
// body: available
// range: 0xb9edc4-0xb9f0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9edc4(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  uint uVar12;
  undefined *local_58;
  long *local_50;
  long *local_48;
  
  uVar1 = *(uint *)(param_1 + 3);
  uVar5 = (ulong)uVar1;
  uVar12 = uVar1;
  if (uVar1 != 0) {
    puVar7 = (undefined8 *)param_1[2];
    lVar9 = 0;
    lVar10 = 0;
    puVar8 = puVar7;
    do {
      if ((undefined *)*puVar8 == &DAT_002ce18f) {
        iVar3 = (int)lVar9;
        uVar12 = -iVar3;
        if (uVar1 + iVar3 != 0) {
          iVar4 = uVar1 + iVar3 + -1;
          if ((int)(uVar1 + iVar3) <= iVar4) {
            iVar4 = uVar1 + iVar3;
          }
          FUN_00b9fec8(puVar7 + (lVar10 >> 0x20) * 3,puVar7 + (long)(1 - iVar3) * 3,iVar4);
          iVar3 = *(int *)(param_1 + 3);
          *(int *)(param_1 + 3) = (int)((long)iVar3 + -1);
          plVar11 = *(long **)(param_1[2] + ((long)iVar3 + -1) * 0x18 + 0x10);
          if ((plVar11 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar11 + 1), iVar3 == 1)
             ) {
                    /* try { // try from 00b9eeac to 00b9eeb3 has its CatchHandler @ 00b9f0a4 */
            (**(code **)(*plVar11 + 0x10))(plVar11);
            iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
            if (iVar3 == 1) {
              (**(code **)(*plVar11 + 8))(plVar11);
            }
          }
          uVar5 = (ulong)*(uint *)(param_1 + 3);
        }
        break;
      }
      lVar10 = lVar10 + 0x100000000;
      lVar9 = lVar9 + -1;
      puVar8 = puVar8 + 3;
    } while (uVar5 + lVar9 != 0);
  }
  local_50 = (long *)0x0;
  local_48 = (long *)0x0;
  local_58 = &DAT_002ce18f;
  iVar3 = (int)uVar5;
  if (iVar3 == *(int *)((long)param_1 + 0x1c)) {
                    /* try { // try from 00b9eef0 to 00b9ef03 has its CatchHandler @ 00b9f0b4 */
    FUN_00ba002c(param_1 + 2,uVar5,0,&local_58);
    plVar11 = local_48;
    if ((local_48 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar3 == 1)) {
                    /* try { // try from 00b9ef28 to 00b9ef2f has its CatchHandler @ 00b9f0a8 */
      (**(code **)(*plVar11 + 0x10))(plVar11);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar11 + 8))(plVar11);
      }
    }
  }
  else {
    puVar8 = (undefined8 *)(param_1[2] + (long)iVar3 * 0x18);
    *puVar8 = &DAT_002ce18f;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *(int *)(param_1 + 3) = iVar3 + 1;
  }
  lVar10 = param_1[1];
  local_58 = (undefined *)0x0;
  local_50 = (long *)0x0;
  if (lVar10 != 0) {
    iVar3 = *(int *)(lVar10 + 8);
    do {
      if (iVar3 == 0) goto LAB_00b9efc4;
      iVar4 = FUN_013a08c0(iVar3,iVar3 + 1,lVar10 + 8);
      bVar2 = iVar4 != iVar3;
      iVar3 = iVar4;
    } while (bVar2);
    local_58 = (undefined *)*param_1;
    local_50 = (long *)param_1[1];
  }
LAB_00b9efc4:
                    /* try { // try from 00b9efcc to 00b9efd3 has its CatchHandler @ 00b9f0c8 */
  FUN_00b9fd8c(*param_2 + 8,&local_58);
  plVar11 = local_50;
  if ((local_50 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_50 + 1), iVar3 == 1)) {
                    /* try { // try from 00b9eff8 to 00b9efff has its CatchHandler @ 00b9f0b0 */
    (**(code **)(*plVar11 + 0x10))(plVar11);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar11 + 8))(plVar11);
    }
  }
  lVar6 = param_1[2] + (long)(int)uVar12 * 0x18;
  lVar10 = *param_2;
  lVar9 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  plVar11 = *(long **)(lVar6 + 0x10);
  *(long *)(lVar6 + 8) = lVar10;
  *(long *)(lVar6 + 0x10) = lVar9;
  if ((plVar11 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar11 + 1), iVar3 == 1)) {
                    /* try { // try from 00b9f060 to 00b9f067 has its CatchHandler @ 00b9f0ac */
    (**(code **)(*plVar11 + 0x10))(plVar11);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar11 + 8))(plVar11);
    }
  }
  return;
}

