// rea decompile_all
// name: FUN_00ce5bec
// address: 0xce5bec
// body: available
// range: 0xce5bec-0xce5e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce5bec(undefined8 *param_1,long *param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  long local_50;
  void *local_48;
  char *local_40;
  undefined4 local_38;
  
  if (*(int *)(*param_2 + -4) == 0) goto LAB_00ce5de0;
  plVar4 = (long *)*param_1;
  if (*(int *)((long)plVar4 + -4) == 8) {
    if (*plVar4 != 0x6c616e7265747865) goto LAB_00ce5c7c;
    local_38 = 6;
    local_40 = "anchor";
  }
  else if ((*(int *)((long)plVar4 + -4) == 5) &&
          ((int)*plVar4 == 0x72746e65 && *(char *)((long)plVar4 + 4) == 'y')) {
    local_38 = 3;
    local_40 = "uri";
  }
  else {
LAB_00ce5c7c:
    local_38 = 4;
    local_40 = "name";
  }
  lVar3 = FUN_008f6710(param_1 + 4,&local_40);
  puVar6 = (undefined4 *)*param_2;
  puVar5 = *(undefined4 **)(lVar3 + 8);
  iVar2 = puVar6[-1];
  __s1 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    __s1 = puVar6;
  }
  __s2 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    __s2 = puVar5;
  }
  if ((iVar2 != puVar5[-1]) || ((iVar2 != 0 && (iVar1 = memcmp(__s1,__s2,(long)iVar2), iVar1 != 0)))
     ) {
    if ((*(int *)(param_1 + 3) == 0) ||
       ((plVar4 = (long *)**(long **)param_1[2], *(int *)((long)plVar4 + -4) != 0xc ||
        (*plVar4 != 0x2d79616c70736964 || (int)plVar4[1] != 0x656d616e)))) {
      local_38 = 0xc;
      local_40 = "display-name";
      local_50 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00ce5d50 to 00ce5d5f has its CatchHandler @ 00ce5e84 */
      FUN_0122b5ac(param_1 + 2,0,&local_50);
      if (*(int *)(local_50 + -4) != 0) {
        pvVar7 = (void *)(local_50 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
      puVar6 = (undefined4 *)*param_2;
      iVar2 = puVar6[-1];
    }
    if (iVar2 != 0) {
      FUN_013a0a00(1,puVar6 + -2);
    }
    lVar3 = *(long *)(*(long *)param_1[2] + 8);
    *(undefined4 **)(*(long *)param_1[2] + 8) = puVar6;
    if (*(int *)(lVar3 + -4) == 0) {
      return;
    }
    pvVar7 = (void *)(lVar3 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
      return;
    }
    return;
  }
LAB_00ce5de0:
  if ((((*(int *)(param_1 + 3) != 0) &&
       (plVar4 = (long *)**(long **)param_1[2], *(int *)((long)plVar4 + -4) == 0xc)) &&
      (*plVar4 == 0x2d79616c70736964 && (int)plVar4[1] == 0x656d616e)) &&
     (FUN_0122b888(&local_48,param_1 + 2,0), local_48 != (void *)0x0)) {
    FUN_0122c6f4(local_48);
    operator_delete(local_48);
  }
  return;
}

