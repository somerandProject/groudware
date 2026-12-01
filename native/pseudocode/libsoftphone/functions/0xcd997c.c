// rea decompile_all
// name: FUN_00cd997c
// address: 0xcd997c
// body: available
// range: 0xcd997c-0xcd9bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd997c(long *param_1,long *param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  void *local_68;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  
  puVar6 = *(undefined8 **)(*(long *)(param_3 + 0x10) + (long)param_4 * 8);
  FUN_00ce54fc(&local_50,puVar6);
  lVar3 = FUN_008f6710(puVar6 + 4,&local_50);
  puVar5 = *(undefined4 **)(lVar3 + 8);
  local_50 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_50 = puVar5;
  }
  local_48 = puVar5[-1];
  FUN_0121c414(auStack_60,&local_50);
  iVar2 = (int)param_2[1];
  if (iVar2 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00cd9a04 to 00cd9a13 has its CatchHandler @ 00cd9bac */
    FUN_006a80f4(param_2,(long)iVar2,0,auStack_60);
  }
  else {
    puVar1 = (undefined8 *)(*param_2 + (long)iVar2 * 0x10);
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)((long)puVar1 + 0xc) = 0;
    *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
    FUN_0121c688(puVar1,auStack_60);
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  }
  FUN_0121c4d4(auStack_60);
  plVar4 = (long *)*puVar6;
  iVar2 = *(int *)((long)plVar4 + -4);
  if (iVar2 == 4) {
    if ((int)*plVar4 != 0x7473696c) goto LAB_00cd9b20;
  }
  else {
    if (iVar2 != 0xe) {
      if ((iVar2 == 5) && ((int)*plVar4 == 0x72746e65 && *(char *)((long)plVar4 + 4) == 'y')) {
        FUN_00cddef4(param_1,param_2);
      }
      goto LAB_00cd9b20;
    }
    if (*plVar4 != 0x656372756f736572 || *(long *)((long)plVar4 + 6) != 0x737473696c2d6563)
    goto LAB_00cd9b20;
  }
  if (*(int *)(puVar6 + 3) != 0) {
    uVar7 = 0;
    do {
      FUN_00cde2f0(param_1,param_2,*(undefined8 *)(puVar6[2] + uVar7 * 8));
      uVar7 = uVar7 + 1;
    } while (uVar7 != *(uint *)(puVar6 + 3));
  }
LAB_00cd9b20:
  FUN_0122b888(&local_68,(long *)(param_3 + 0x10),param_4);
  if (local_68 != (void *)0x0) {
    FUN_0122c6f4(local_68);
    operator_delete(local_68);
  }
  lVar3 = *param_1;
  local_68 = (void *)0xffffffffffffffff;
  for (; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x220)) {
    puVar6 = *(undefined8 **)(lVar3 + 0x208);
    if (puVar6 != (undefined8 *)0x0) {
      (**(code **)*puVar6)(puVar6,param_2);
    }
  }
  lVar3 = (long)(int)param_2[1] + -1;
  *(int *)(param_2 + 1) = (int)lVar3;
  FUN_0121c4d4(*param_2 + lVar3 * 0x10);
  return;
}

