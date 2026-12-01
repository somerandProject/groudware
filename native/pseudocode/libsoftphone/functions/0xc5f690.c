// rea decompile_all
// name: FUN_00c5f690
// address: 0xc5f690
// body: available
// range: 0xc5f690-0xc5f99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5f690(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  undefined *local_58;
  long *local_50;
  long *local_48;
  
  uVar1 = *(uint *)(param_1 + 3);
  uVar6 = (ulong)uVar1;
  uVar11 = uVar1;
  if (uVar1 != 0) {
    puVar7 = (undefined8 *)param_1[2];
    lVar8 = 0;
    lVar9 = 0;
    puVar5 = puVar7;
    do {
      if ((undefined *)*puVar5 == &DAT_002d2c4c) {
        iVar3 = (int)lVar8;
        uVar11 = -iVar3;
        if (uVar1 + iVar3 != 0) {
          iVar4 = uVar1 + iVar3 + -1;
          if ((int)(uVar1 + iVar3) <= iVar4) {
            iVar4 = uVar1 + iVar3;
          }
          FUN_00b9fec8(puVar7 + (lVar9 >> 0x20) * 3,puVar7 + (long)(1 - iVar3) * 3,iVar4);
          iVar3 = *(int *)(param_1 + 3);
          *(int *)(param_1 + 3) = (int)((long)iVar3 + -1);
          plVar10 = *(long **)(param_1[2] + ((long)iVar3 + -1) * 0x18 + 0x10);
          if ((plVar10 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar3 == 1)
             ) {
                    /* try { // try from 00c5f778 to 00c5f77f has its CatchHandler @ 00c5f99c */
            (**(code **)(*plVar10 + 0x10))(plVar10);
            iVar3 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
            if (iVar3 == 1) {
              (**(code **)(*plVar10 + 8))(plVar10);
            }
          }
          uVar6 = (ulong)*(uint *)(param_1 + 3);
        }
        break;
      }
      lVar9 = lVar9 + 0x100000000;
      lVar8 = lVar8 + -1;
      puVar5 = puVar5 + 3;
    } while (uVar6 + lVar8 != 0);
  }
  local_50 = (long *)0x0;
  local_48 = (long *)0x0;
  local_58 = &DAT_002d2c4c;
  iVar3 = (int)uVar6;
  if (iVar3 == *(int *)((long)param_1 + 0x1c)) {
                    /* try { // try from 00c5f7bc to 00c5f7cf has its CatchHandler @ 00c5f9ac */
    FUN_00ba002c(param_1 + 2,uVar6,0,&local_58);
    plVar10 = local_48;
    if ((local_48 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar3 == 1)) {
                    /* try { // try from 00c5f7f4 to 00c5f7fb has its CatchHandler @ 00c5f9a0 */
      (**(code **)(*plVar10 + 0x10))(plVar10);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
  }
  else {
    puVar5 = (undefined8 *)(param_1[2] + (long)iVar3 * 0x18);
    *puVar5 = &DAT_002d2c4c;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *(int *)(param_1 + 3) = iVar3 + 1;
  }
  lVar9 = param_1[1];
  local_58 = (undefined *)0x0;
  local_50 = (long *)0x0;
  if (lVar9 != 0) {
    iVar3 = *(int *)(lVar9 + 8);
    do {
      if (iVar3 == 0) goto LAB_00c5f890;
      iVar4 = FUN_013a08c0(iVar3,iVar3 + 1,lVar9 + 8);
      bVar2 = iVar4 != iVar3;
      iVar3 = iVar4;
    } while (bVar2);
    local_58 = (undefined *)*param_1;
    local_50 = (long *)param_1[1];
  }
LAB_00c5f890:
                    /* try { // try from 00c5f898 to 00c5f89f has its CatchHandler @ 00c5f9dc */
  FUN_00b9fd8c(*param_2 + 8,&local_58);
  plVar10 = local_50;
  if ((local_50 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_50 + 1), iVar3 == 1)) {
                    /* try { // try from 00c5f8c4 to 00c5f8cb has its CatchHandler @ 00c5f9a8 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  lVar9 = *param_2;
  *param_2 = 0;
  if (lVar9 == 0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
                    /* try { // try from 00c5f8fc to 00c5f903 has its CatchHandler @ 00c5f9c0 */
    puVar5 = operator_new(0x18);
    puVar5[2] = lVar9;
    *puVar5 = &PTR_LAB_013e1178;
    puVar5[1] = 0x100000001;
  }
  lVar8 = param_1[2] + (long)(int)uVar11 * 0x18;
  plVar10 = *(long **)(lVar8 + 0x10);
  *(long *)(lVar8 + 8) = lVar9;
  *(undefined8 **)(lVar8 + 0x10) = puVar5;
  if ((plVar10 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar3 == 1)) {
                    /* try { // try from 00c5f958 to 00c5f95f has its CatchHandler @ 00c5f9a4 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  return;
}

