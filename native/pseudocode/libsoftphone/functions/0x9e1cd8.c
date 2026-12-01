// rea decompile_all
// name: FUN_009e1cd8
// address: 0x9e1cd8
// body: available
// range: 0x9e1cd8-0x9e1f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_009e1cd8(long param_1,int param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined8 *local_70;
  undefined8 *local_68;
  pthread_mutex_t *local_48;
  
  FUN_0132b0e0(&local_48,param_1 + 0x60);
  if ((param_2 < *(int *)(param_1 + 0x58)) &&
     (lVar5 = *(long *)(*(long *)(param_1 + 0x50) + (long)param_2 * 8), lVar5 != 0)) {
    if (0 < *(int *)(lVar5 + 0x20)) {
      plVar6 = *(long **)(*(long *)(*(long *)(lVar5 + 0x18) + 8) + 0x10);
      iVar1 = (int)plVar6[1];
      iVar3 = *(int *)(param_1 + 0x88) - iVar1;
      if (iVar3 != 0 && iVar1 <= *(int *)(param_1 + 0x88)) {
        if (param_4 <= iVar3) {
          iVar3 = param_4;
        }
        if (iVar3 != 0) {
          puVar8 = param_3;
          iVar7 = iVar3;
          while( true ) {
            iVar7 = iVar7 + -1;
            if (iVar1 == *(int *)((long)plVar6 + 0xc)) {
                    /* try { // try from 009e1d78 to 009e1d87 has its CatchHandler @ 009e1f18 */
              FUN_009e37f4(plVar6,iVar1,0,*puVar8,1);
            }
            else {
              *(undefined2 *)(*plVar6 + (long)iVar1 * 2) = *puVar8;
              *(int *)(plVar6 + 1) = iVar1 + 1;
            }
            if (iVar7 == 0) break;
            iVar1 = (int)plVar6[1];
            puVar8 = puVar8 + 1;
          }
        }
        param_4 = param_4 - iVar3;
        param_3 = param_3 + iVar3;
      }
    }
    while (0 < param_4) {
                    /* try { // try from 009e1de4 to 009e1def has its CatchHandler @ 009e1f30 */
      FUN_009e1f58(&local_68,param_1,*(undefined4 *)(param_1 + 0x88));
      local_70 = local_68;
      local_68 = (undefined8 *)0x0;
                    /* try { // try from 009e1df8 to 009e1e03 has its CatchHandler @ 009e1f20 */
      FUN_009e204c(lVar5,&local_70);
      puVar2 = local_70;
      if (local_70 != (undefined8 *)0x0) {
        *(undefined4 *)(local_70 + 1) = 0;
        pvVar4 = (void *)*local_70;
        if (*(int *)((long)local_70 + 0xc) != 0) {
          memset(pvVar4,0,(long)*(int *)((long)local_70 + 0xc) << 1);
          pvVar4 = (void *)*puVar2;
        }
        if (pvVar4 != (void *)0x0) {
          operator_delete__(pvVar4);
        }
        operator_delete(puVar2);
      }
      local_70 = (undefined8 *)0xffffffffffffffff;
      plVar6 = *(long **)(*(long *)(*(long *)(lVar5 + 0x18) + 8) + 0x10);
      iVar1 = (int)plVar6[1];
      iVar3 = *(int *)(param_1 + 0x88) - iVar1;
      if (param_4 <= iVar3) {
        iVar3 = param_4;
      }
      if (iVar3 != 0) {
        puVar8 = param_3;
        iVar7 = iVar3;
        while( true ) {
          iVar7 = iVar7 + -1;
          if (iVar1 == *(int *)((long)plVar6 + 0xc)) {
                    /* try { // try from 009e1e7c to 009e1e8b has its CatchHandler @ 009e1f38 */
            FUN_009e37f4(plVar6,iVar1,0,*puVar8,1);
          }
          else {
            *(undefined2 *)(*plVar6 + (long)iVar1 * 2) = *puVar8;
            *(int *)(plVar6 + 1) = iVar1 + 1;
          }
          if (iVar7 == 0) break;
          iVar1 = (int)plVar6[1];
          puVar8 = puVar8 + 1;
        }
      }
      puVar2 = local_68;
      param_4 = param_4 - iVar3;
      if (local_68 != (undefined8 *)0x0) {
        *(undefined4 *)(local_68 + 1) = 0;
        pvVar4 = (void *)*local_68;
        if (*(int *)((long)local_68 + 0xc) != 0) {
          memset(pvVar4,0,(long)*(int *)((long)local_68 + 0xc) << 1);
          pvVar4 = (void *)*puVar2;
        }
        if (pvVar4 != (void *)0x0) {
          operator_delete__(pvVar4);
        }
        operator_delete(puVar2);
      }
      param_3 = param_3 + iVar3;
    }
  }
                    /* try { // try from 009e1ef4 to 009e1ef7 has its CatchHandler @ 009e1f1c */
  iVar3 = pthread_mutex_unlock(local_48);
  return iVar3;
}

