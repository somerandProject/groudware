// rea decompile_all
// name: FUN_00d6e4bc
// address: 0xd6e4bc
// body: available
// range: 0xd6e4bc-0xd6e73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d6e4bc(long param_1,int param_2,undefined4 param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  undefined8 local_90;
  uint local_88;
  undefined8 local_80;
  uint local_78;
  undefined8 local_70;
  uint local_68;
  pthread_mutex_t *local_48;
  
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 < (int)param_5) {
    uVar1 = param_5 & ((int)param_5 >> 0x1f ^ 0xffffffffU);
    if ((int)param_5 < 1) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = operator_new__((ulong)uVar1 << 2);
    }
    pvVar12 = *(void **)(param_1 + 0x50);
    *(uint *)(param_1 + 0x48) = uVar1;
    *(void **)(param_1 + 0x50) = pvVar5;
    if (iVar4 != 0) {
      memset(pvVar12,0,(long)iVar4 << 2);
    }
    if (pvVar12 != (void *)0x0) {
      operator_delete__(pvVar12);
    }
  }
  iVar4 = *(int *)(param_1 + 0x58);
  if (iVar4 < (int)param_5) {
    uVar1 = param_5 & ((int)param_5 >> 0x1f ^ 0xffffffffU);
    if ((int)param_5 < 1) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = operator_new__((ulong)(uVar1 << 1));
    }
    pvVar12 = *(void **)(param_1 + 0x60);
    *(uint *)(param_1 + 0x58) = uVar1;
    *(void **)(param_1 + 0x60) = pvVar5;
    if (iVar4 != 0) {
      memset(pvVar12,0,(long)iVar4 << 1);
    }
    if (pvVar12 != (void *)0x0) {
      operator_delete__(pvVar12);
    }
  }
  if (param_5 != 0) {
    memset(*(void **)(param_1 + 0x50),0,
           -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2);
  }
  FUN_0132b0e0(&local_48,param_1 + 0x18);
  lVar7 = (long)*(int *)(param_1 + 0x70);
  while (lVar7 = lVar7 + -1, lVar7 != -1) {
    local_70 = *(undefined8 *)(param_1 + 0x50);
                    /* try { // try from 00d6e5f0 to 00d6e5ff has its CatchHandler @ 00d6e748 */
    local_68 = param_5;
    FUN_00d73a08(*(undefined8 *)(*(long *)(param_1 + 0x68) + lVar7 * 8),param_2,&local_70,
                 (int *)(param_1 + 0x58));
  }
  iVar4 = *(int *)(param_1 + 0x70);
  lVar7 = (long)iVar4;
  if (*(char *)(param_1 + 0x40) == '\0') {
    while (lVar7 = lVar7 + -1, lVar7 != -1) {
      local_90 = *(undefined8 *)(param_1 + 0x60);
      local_80 = *(undefined8 *)(param_1 + 0x50);
                    /* try { // try from 00d6e700 to 00d6e70f has its CatchHandler @ 00d6e744 */
      local_88 = param_5;
      local_78 = param_5;
      FUN_00d740c0(*(undefined8 *)(*(long *)(param_1 + 0x68) + lVar7 * 8),param_2,&local_80,
                   &local_90);
    }
  }
  else if (iVar4 != 0) {
    lVar7 = lVar7 * 8;
    do {
      lVar7 = lVar7 + -8;
      lVar8 = *(long *)(*(long *)(param_1 + 0x68) + lVar7);
      plVar6 = *(long **)(lVar8 + 0x10);
      if (plVar6 != (long *)0x0) {
        if (*(char *)(lVar8 + 0x60) == '\0') {
          iVar10 = *(int *)(lVar8 + 0x3c);
          iVar9 = *(int *)(lVar8 + 0x40);
          if (*(int *)(lVar8 + 0x20) == param_2) {
            iVar11 = *(int *)(lVar8 + 0x28);
            iVar3 = iVar11;
            if (iVar9 - iVar10 <= iVar11) {
              iVar3 = iVar9 - iVar10;
            }
            if ((int)param_5 < iVar3) {
              iVar10 = iVar10 + param_5;
            }
            else {
              iVar9 = 0;
              iVar10 = 0;
              *(undefined4 *)(lVar8 + 0x40) = 0;
            }
            *(int *)(lVar8 + 0x3c) = iVar10;
          }
          else {
            iVar11 = *(int *)(lVar8 + 0x28);
          }
          if (iVar9 - iVar10 <= iVar11) {
            iVar11 = iVar9 - iVar10;
          }
          *(bool *)(lVar8 + 0x60) = iVar11 == 0;
        }
        iVar10 = *(int *)(lVar8 + 8);
        uVar1 = 0;
        if (iVar10 != 0) {
          uVar1 = (int)(param_2 * param_5) / iVar10;
        }
        uVar2 = param_5;
        if (iVar10 != param_2) {
          uVar2 = uVar1;
        }
                    /* try { // try from 00d6e660 to 00d6e66b has its CatchHandler @ 00d6e740 */
        (**(code **)(*plVar6 + 0x18))(plVar6,iVar10,param_3,param_4 & 1,uVar2);
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
                    /* try { // try from 00d6e718 to 00d6e71b has its CatchHandler @ 00d6e73c */
  iVar4 = pthread_mutex_unlock(local_48);
  return iVar4;
}

