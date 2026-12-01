// rea decompile_all
// name: FUN_00ac09c0
// address: 0xac09c0
// body: available
// range: 0xac09c0-0xac0bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac09c0(long *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  undefined *puVar3;
  long *plVar4;
  undefined **ppuVar5;
  long lVar6;
  code *pcVar7;
  undefined **local_60;
  undefined *local_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  
  puVar3 = (undefined *)(**(code **)(*(long *)param_1[1] + 0xf0))();
  if (*(int *)(puVar3 + 0x68) == 1) {
    iVar2 = (**(code **)(*(long *)param_1[1] + 0x30))();
    if (iVar2 != 5) {
      iVar2 = (**(code **)(*(long *)param_1[1] + 0x30))();
      if ((iVar2 == 3) && (*(char *)((long)param_1 + 0x14) != '\0')) {
        iVar2 = (int)param_1[0x10];
        lVar6 = (long)iVar2;
        if (iVar2 == 7) {
          lVar6 = 7;
        }
        else {
          *(int *)(param_1 + 0x10) = iVar2 + 1;
        }
        uStack_3c = 0;
        uStack_40 = 0;
        local_60 = &PTR_LAB_013d6bd8;
        local_50 = FUN_00ad0898;
        uStack_48 = 0;
        local_58 = puVar3;
        local_38 = (long *)&local_60;
                    /* try { // try from 00ac0b20 to 00ac0b33 has its CatchHandler @ 00ac0bfc */
        FUN_00904750(&local_60,(long)(int)(double)param_1[lVar6 + 8],1,param_1,0);
        if (local_38 != (long *)0x0) {
                    /* try { // try from 00ac0b44 to 00ac0b4b has its CatchHandler @ 00ac0bf8 */
          (**(code **)(*local_38 + 0x18))(local_38,&local_60);
        }
      }
      goto LAB_00ac0b4c;
    }
    plVar4 = (long *)param_1[1];
    *(undefined4 *)(param_1 + 0x10) = 0;
    pcVar7 = *(code **)(*plVar4 + 0x10);
  }
  else {
    if ((((*(int *)(puVar3 + 0x68) != 2) ||
         (*(undefined4 *)(param_1 + 0x10) = 0, *(char *)((long)param_1 + 0x14) == '\0')) ||
        (iVar2 = (**(code **)(*(long *)param_1[1] + 0x30))(), iVar2 == 4)) || (param_1[3] != 0))
    goto LAB_00ac0b4c;
    iVar2 = *(int *)(((long *)param_1[1])[0x61] + 0x1dc);
    if (((iVar2 == 4) || (iVar2 == 1)) &&
       (iVar2 = (**(code **)(*(long *)param_1[1] + 0x30))(), iVar2 == 3)) {
      local_58 = (undefined *)CONCAT44(local_58._4_4_,0x3e);
      local_60 = (undefined **)0x278cc3;
      FUN_00c30fe4(&local_60);
      goto LAB_00ac0b4c;
    }
    local_58 = (undefined *)CONCAT44(local_58._4_4_,0x36);
    local_60 = (undefined **)0x29c4d5;
    FUN_00c30fe4(&local_60);
    pcVar7 = *(code **)(*param_1 + 0x20);
    plVar4 = param_1;
  }
  (*pcVar7)(plVar4);
LAB_00ac0b4c:
  FUN_0109b820(&local_60);
  puVar3 = local_58;
  ppuVar1 = local_60;
  ppuVar5 = operator_new(0x20);
  *ppuVar5 = (undefined *)&PTR_LAB_013b4b08;
  FUN_0109b820(ppuVar5 + 1);
  ppuVar5[2] = puVar3;
  ppuVar5[3] = (undefined *)param_1;
  *ppuVar5 = (undefined *)&PTR_LAB_013d6c18;
  ppuVar5[1] = (undefined *)ppuVar1;
  local_60 = ppuVar5;
                    /* try { // try from 00ac0b8c to 00ac0ba3 has its CatchHandler @ 00ac0c0c */
  FUN_0130ac14(&local_60,0,0,param_1,0);
  if (local_60 != (undefined **)0x0) {
    (**(code **)(*local_60 + 8))();
  }
  return;
}

