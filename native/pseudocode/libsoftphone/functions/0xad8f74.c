// rea decompile_all
// name: FUN_00ad8f74
// address: 0xad8f74
// body: available
// range: 0xad8f74-0xad90f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad8f74(undefined8 *param_1,long param_2,undefined8 *param_3,long *param_4)

{
  undefined4 *__s1;
  undefined4 *__s2;
  bool bVar1;
  int iVar2;
  long *plVar3;
  int *piVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  
  uStack_48 = param_3[1];
  local_50 = *param_3;
  plVar3 = (long *)FUN_00ad771c(param_2,&local_50);
  if (plVar3 == (long *)0x0) {
    param_1[1] = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
    return;
  }
  piVar4 = (int *)(**(code **)(*plVar3 + 0xd0))();
  if (((((int)*param_4 == *piVar4) && (*(int *)((long)param_4 + 4) == piVar4[1])) &&
      ((char)param_4[1] == (char)piVar4[2])) &&
     (*(char *)((long)param_4 + 9) == *(char *)((long)piVar4 + 9))) {
    iVar2 = (int)param_4[3];
    __s1 = &DAT_002bc31a;
    if ((undefined4 *)param_4[2] != (undefined4 *)0x0) {
      __s1 = (undefined4 *)param_4[2];
    }
    __s2 = &DAT_002bc31a;
    if (*(undefined4 **)(piVar4 + 4) != (undefined4 *)0x0) {
      __s2 = *(undefined4 **)(piVar4 + 4);
    }
    if (iVar2 == piVar4[6]) {
      if (iVar2 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = memcmp(__s1,__s2,(long)iVar2);
        bVar1 = iVar2 == 0;
      }
      goto LAB_00ad9044;
    }
  }
  bVar1 = false;
LAB_00ad9044:
  lVar6 = *param_4;
  *(short *)(plVar3 + 4) = (short)param_4[1];
  plVar3[3] = lVar6;
  FUN_0121cbc8(plVar3 + 5,param_4 + 2,0,0x7fffffff);
  FUN_0121c350(auStack_60,plVar3[0x61] + 0x58,0,0x7fffffff);
  if ((!bVar1) && (puVar5 = *(undefined8 **)(param_2 + 0x1d0), puVar5 != (undefined8 *)0x0)) {
                    /* try { // try from 00ad9094 to 00ad909b has its CatchHandler @ 00ad90f4 */
    (**(code **)*puVar5)(puVar5,auStack_60);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,auStack_60);
  FUN_0121c4d4(auStack_60);
  return;
}

