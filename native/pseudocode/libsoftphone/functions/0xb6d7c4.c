// rea decompile_all
// name: FUN_00b6d7c4
// address: 0xb6d7c4
// body: available
// range: 0xb6d7c4-0xb6d9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b6d7c4(long param_1,long *param_2,long *param_3)

{
  undefined4 *__s1;
  undefined4 *__s2;
  uint uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long local_78;
  long local_70 [3];
  pthread_mutex_t *local_58;
  
  if (*(int *)(*param_3 + 0x20) == 6 || *(int *)(*param_3 + 0x20) == 0) {
    FUN_0132b0e0(&local_58,param_1 + 8);
                    /* try { // try from 00b6d80c to 00b6d80f has its CatchHandler @ 00b6d9e8 */
    FUN_00b6e5dc(*param_3);
    local_70[2] = *param_3;
    *param_3 = 0;
    iVar3 = (int)param_2[1];
    if (iVar3 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00b6d82c to 00b6d83b has its CatchHandler @ 00b6d9d4 */
      FUN_00b6dd0c(param_2,(long)iVar3,0,local_70[2],1);
    }
    else {
      *(long *)(*param_2 + (long)iVar3 * 8) = local_70[2];
      *(int *)(param_2 + 1) = iVar3 + 1;
    }
    local_70[2] = 0;
    FUN_00b6da00(local_70 + 2);
                    /* try { // try from 00b6d8f4 to 00b6d8f7 has its CatchHandler @ 00b6d9e4 */
    iVar3 = pthread_mutex_unlock(local_58);
  }
  else {
    FUN_0132b0e0(&local_58,param_1 + 8);
    uVar1 = *(uint *)(param_2 + 1);
    lVar6 = *param_3;
    if ((int)uVar1 < 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      lVar8 = *param_2;
      iVar3 = *(int *)(lVar6 + 0x20);
      do {
        if ((iVar3 != 0) && (lVar5 = *(long *)(lVar8 + uVar7 * 8), *(int *)(lVar5 + 0x20) == iVar3))
        {
          if (*(long *)(lVar6 + 8) == *(long *)(lVar5 + 8)) goto LAB_00b6d908;
          iVar2 = *(int *)(lVar6 + 0x18);
          __s1 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar6 + 0x10) != (undefined4 *)0x0) {
            __s1 = *(undefined4 **)(lVar6 + 0x10);
          }
          __s2 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar5 + 0x10) != (undefined4 *)0x0) {
            __s2 = *(undefined4 **)(lVar5 + 0x10);
          }
          if ((iVar2 == *(int *)(lVar5 + 0x18)) &&
             ((iVar2 == 0 || (iVar2 = memcmp(__s1,__s2,(long)iVar2), iVar2 == 0))))
          goto LAB_00b6d908;
        }
        uVar7 = uVar7 + 1;
      } while (uVar1 != uVar7);
      uVar7 = (ulong)uVar1;
    }
LAB_00b6d908:
                    /* try { // try from 00b6d908 to 00b6d90f has its CatchHandler @ 00b6d9c0 */
    FUN_00b6e5dc(lVar6);
    iVar3 = (int)param_2[1];
    if ((int)uVar7 < iVar3) {
      lVar6 = *param_3;
      *param_3 = 0;
      local_70[0] = *param_2 + (uVar7 & 0xffffffff) * 8;
      local_70[1] = 0;
      FUN_00b6e488(local_70,lVar6);
      plVar4 = local_70 + 1;
    }
    else {
      local_78 = *param_3;
      *param_3 = 0;
      if (iVar3 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00b6d958 to 00b6d967 has its CatchHandler @ 00b6d9ac */
        FUN_00b6dd0c(param_2,(long)iVar3,0,local_78,1);
      }
      else {
        *(long *)(*param_2 + (long)iVar3 * 8) = local_78;
        *(int *)(param_2 + 1) = iVar3 + 1;
      }
      plVar4 = &local_78;
      local_78 = 0;
    }
    FUN_00b6da00(plVar4);
                    /* try { // try from 00b6d98c to 00b6d98f has its CatchHandler @ 00b6d9bc */
    iVar3 = pthread_mutex_unlock(local_58);
  }
  return iVar3;
}

