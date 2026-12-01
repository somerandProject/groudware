// rea decompile_all
// name: FUN_00ca24f4
// address: 0xca24f4
// body: available
// range: 0xca24f4-0xca286b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca24f4(undefined8 *param_1)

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
  long *plVar11;
  uint uVar12;
  undefined8 local_68;
  long *local_60;
  undefined8 *local_58;
  long *local_50;
  long *local_48;
  
  uVar1 = *(uint *)(param_1 + 3);
  uVar6 = (ulong)uVar1;
  uVar12 = uVar1;
  if (uVar1 != 0) {
    puVar7 = (undefined8 *)param_1[2];
    lVar8 = 0;
    lVar9 = 0;
    puVar5 = puVar7;
    do {
      if ((undefined *)*puVar5 == &DAT_002d583c) {
        iVar3 = (int)lVar8;
        uVar12 = -iVar3;
        if (uVar1 + iVar3 != 0) {
          iVar4 = uVar1 + iVar3 + -1;
          if ((int)(uVar1 + iVar3) <= iVar4) {
            iVar4 = uVar1 + iVar3;
          }
          FUN_00b9fec8(puVar7 + (lVar9 >> 0x20) * 3,puVar7 + (long)(1 - iVar3) * 3,iVar4);
          iVar3 = *(int *)(param_1 + 3);
          *(int *)(param_1 + 3) = (int)((long)iVar3 + -1);
          plVar11 = *(long **)(param_1[2] + ((long)iVar3 + -1) * 0x18 + 0x10);
          if ((plVar11 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar11 + 1), iVar3 == 1)
             ) {
                    /* try { // try from 00ca25d8 to 00ca25df has its CatchHandler @ 00ca286c */
            (**(code **)(*plVar11 + 0x10))(plVar11);
            iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
            if (iVar3 == 1) {
              (**(code **)(*plVar11 + 8))(plVar11);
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
  local_58 = (undefined8 *)&DAT_002d583c;
  iVar3 = (int)uVar6;
  if (iVar3 == *(int *)((long)param_1 + 0x1c)) {
                    /* try { // try from 00ca261c to 00ca262b has its CatchHandler @ 00ca2880 */
    FUN_00ba002c(param_1 + 2,uVar6,0,&local_58);
    plVar11 = local_48;
    if ((local_48 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar3 == 1)) {
                    /* try { // try from 00ca2650 to 00ca2657 has its CatchHandler @ 00ca2870 */
      (**(code **)(*plVar11 + 0x10))(plVar11);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar11 + 8))(plVar11);
      }
    }
  }
  else {
    puVar5 = (undefined8 *)(param_1[2] + (long)iVar3 * 0x18);
    *puVar5 = &DAT_002d583c;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *(int *)(param_1 + 3) = iVar3 + 1;
  }
  puVar5 = operator_new(0x58);
  puVar5[1] = 0x100000001;
  *puVar5 = &PTR_LAB_013e2f40;
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[9] = 0;
  puVar5[8] = 0;
  puVar7 = puVar5 + 2;
  puVar5[3] = 0;
  *puVar7 = 0;
  *(undefined8 *)((long)puVar5 + 0x4f) = 0;
                    /* try { // try from 00ca26e0 to 00ca26e7 has its CatchHandler @ 00ca28b0 */
  FUN_0072228c(puVar7);
  lVar9 = param_1[1];
  local_68 = 0;
  local_60 = (long *)0x0;
  local_58 = puVar7;
  local_50 = puVar5;
  if (lVar9 != 0) {
    iVar3 = *(int *)(lVar9 + 8);
    do {
      if (iVar3 == 0) goto LAB_00ca2730;
      iVar4 = FUN_013a08c0(iVar3,iVar3 + 1,lVar9 + 8);
      bVar2 = iVar4 != iVar3;
      iVar3 = iVar4;
    } while (bVar2);
    local_68 = *param_1;
    local_60 = (long *)param_1[1];
  }
LAB_00ca2730:
                    /* try { // try from 00ca2738 to 00ca273f has its CatchHandler @ 00ca2894 */
  FUN_00b9fd8c(local_58 + 2,&local_68);
  plVar11 = local_60;
  if ((local_60 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_60 + 1), iVar3 == 1)) {
                    /* try { // try from 00ca2764 to 00ca276b has its CatchHandler @ 00ca287c */
    (**(code **)(*plVar11 + 0x10))(plVar11);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar11 + 8))(plVar11);
    }
  }
  plVar11 = local_50;
  puVar7 = local_58;
  lVar9 = param_1[2] + (long)(int)uVar12 * 0x18;
  local_58 = (undefined8 *)0x0;
  local_50 = (long *)0x0;
  plVar10 = *(long **)(lVar9 + 0x10);
  puVar5 = (undefined8 *)0x0;
  if (puVar7 != (undefined8 *)0x0) {
    puVar5 = puVar7 + 1;
  }
  *(undefined8 **)(lVar9 + 8) = puVar5;
  *(long **)(lVar9 + 0x10) = plVar11;
  if ((plVar10 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar3 == 1)) {
                    /* try { // try from 00ca27d8 to 00ca27df has its CatchHandler @ 00ca2878 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  plVar11 = local_50;
  if ((local_50 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_50 + 1), iVar3 == 1)) {
                    /* try { // try from 00ca2828 to 00ca282f has its CatchHandler @ 00ca2874 */
    (**(code **)(*plVar11 + 0x10))(plVar11);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar11 + 8))(plVar11);
    }
  }
  return;
}

