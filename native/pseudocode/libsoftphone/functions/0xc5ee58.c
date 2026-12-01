// rea decompile_all
// name: FUN_00c5ee58
// address: 0xc5ee58
// body: available
// range: 0xc5ee58-0xc5f1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5ee58(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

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
  undefined8 local_78;
  long *local_70;
  undefined8 *local_68;
  long *local_60;
  long *local_58;
  
  uVar1 = *(uint *)(param_1 + 3);
  uVar6 = (ulong)uVar1;
  uVar12 = uVar1;
  if (uVar1 != 0) {
    puVar7 = (undefined8 *)param_1[2];
    lVar8 = 0;
    lVar9 = 0;
    puVar5 = puVar7;
    do {
      if ((undefined *)*puVar5 == &DAT_002cdf60) {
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
                    /* try { // try from 00c5ef48 to 00c5ef4f has its CatchHandler @ 00c5f1f4 */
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
  local_60 = (long *)0x0;
  local_58 = (long *)0x0;
  local_68 = (undefined8 *)&DAT_002cdf60;
  iVar3 = (int)uVar6;
  if (iVar3 == *(int *)((long)param_1 + 0x1c)) {
                    /* try { // try from 00c5ef8c to 00c5ef9f has its CatchHandler @ 00c5f208 */
    FUN_00ba002c(param_1 + 2,uVar6,0,&local_68);
    plVar11 = local_58;
    if ((local_58 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar3 == 1)) {
                    /* try { // try from 00c5efc4 to 00c5efcb has its CatchHandler @ 00c5f1f8 */
      (**(code **)(*plVar11 + 0x10))(plVar11);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar11 + 8))(plVar11);
      }
    }
  }
  else {
    puVar5 = (undefined8 *)(param_1[2] + (long)iVar3 * 0x18);
    *puVar5 = &DAT_002cdf60;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *(int *)(param_1 + 3) = iVar3 + 1;
  }
  puVar5 = operator_new(0x108);
  puVar5[1] = 0x100000001;
  *puVar5 = &PTR_LAB_013e1150;
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[9] = 0;
  puVar5[8] = 0;
  puVar5[0xb] = 0;
  puVar5[10] = 0;
  puVar7 = puVar5 + 2;
  puVar5[3] = 0;
  *puVar7 = 0;
  puVar5[0xd] = 0;
  puVar5[0xc] = 0;
  puVar5[0xf] = 0;
  puVar5[0xe] = 0;
  puVar5[0x11] = 0;
  puVar5[0x10] = 0;
  puVar5[0x13] = 0;
  puVar5[0x12] = 0;
  puVar5[0x15] = 0;
  puVar5[0x14] = 0;
  puVar5[0x17] = 0;
  puVar5[0x16] = 0;
  puVar5[0x19] = 0;
  puVar5[0x18] = 0;
  puVar5[0x1b] = 0;
  puVar5[0x1a] = 0;
  puVar5[0x1d] = 0;
  puVar5[0x1c] = 0;
  puVar5[0x1f] = 0;
  puVar5[0x1e] = 0;
  *(undefined8 *)((long)puVar5 + 0xff) = 0;
                    /* try { // try from 00c5f068 to 00c5f077 has its CatchHandler @ 00c5f238 */
  FUN_00c60838(puVar7,param_2,param_3);
  lVar9 = param_1[1];
  local_78 = 0;
  local_70 = (long *)0x0;
  local_68 = puVar7;
  local_60 = puVar5;
  if (lVar9 != 0) {
    iVar3 = *(int *)(lVar9 + 8);
    do {
      if (iVar3 == 0) goto LAB_00c5f0c0;
      iVar4 = FUN_013a08c0(iVar3,iVar3 + 1,lVar9 + 8);
      bVar2 = iVar4 != iVar3;
      iVar3 = iVar4;
    } while (bVar2);
    local_78 = *param_1;
    local_70 = (long *)param_1[1];
  }
LAB_00c5f0c0:
                    /* try { // try from 00c5f0c8 to 00c5f0cf has its CatchHandler @ 00c5f21c */
  FUN_00b9fd8c(local_68 + 1,&local_78);
  plVar11 = local_70;
  if ((local_70 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_70 + 1), iVar3 == 1)) {
                    /* try { // try from 00c5f0f4 to 00c5f0fb has its CatchHandler @ 00c5f204 */
    (**(code **)(*plVar11 + 0x10))(plVar11);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar11 + 8))(plVar11);
    }
  }
  plVar11 = local_60;
  puVar5 = local_68;
  lVar9 = param_1[2] + (long)(int)uVar12 * 0x18;
  local_68 = (undefined8 *)0x0;
  local_60 = (long *)0x0;
  plVar10 = *(long **)(lVar9 + 0x10);
  *(undefined8 **)(lVar9 + 8) = puVar5;
  *(long **)(lVar9 + 0x10) = plVar11;
  if ((plVar10 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar3 == 1)) {
                    /* try { // try from 00c5f15c to 00c5f163 has its CatchHandler @ 00c5f200 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  plVar11 = local_60;
  if ((local_60 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_60 + 1), iVar3 == 1)) {
                    /* try { // try from 00c5f1ac to 00c5f1b3 has its CatchHandler @ 00c5f1fc */
    (**(code **)(*plVar11 + 0x10))(plVar11);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar11 + 8))(plVar11);
    }
  }
  return;
}

