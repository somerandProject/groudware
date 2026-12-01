// rea decompile_all
// name: FUN_011b3a34
// address: 0x11b3a34
// body: available
// range: 0x11b3a34-0x11b3ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b3a34(undefined2 *param_1,int *param_2)

{
  undefined8 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined4 *local_60;
  undefined4 local_58;
  int *local_50;
  int local_48;
  
  do {
    if ((*(undefined8 **)(*(long *)(param_2 + 2) + 0x28) != (undefined8 *)0x0) &&
       (uVar6 = (**(code **)**(undefined8 **)(*(long *)(param_2 + 2) + 0x28))(), (uVar6 & 1) != 0))
    goto LAB_011b3cac;
    uVar1 = *(undefined8 *)(param_2 + 4);
    piVar9 = *(int **)(param_2 + 6);
    local_50 = *(int **)(piVar9 + 2);
    local_48 = *piVar9;
    if (local_50 == piVar9) {
      local_48 = 1;
    }
                    /* try { // try from 011b3a9c to 011b3aab has its CatchHandler @ 011b3cd0 */
    local_68 = auStack_70;
    FUN_0109becc(auStack_70,&local_50,0);
                    /* try { // try from 011b3aac to 011b3abb has its CatchHandler @ 011b3ccc */
    FUN_011b3ce4(FUN_0120228c,uVar1,auStack_70);
    FUN_0109c34c(auStack_70);
    piVar9 = *(int **)(param_2 + 4);
    piVar10 = *(int **)(piVar9 + 2);
    iVar2 = *piVar9;
    if (piVar10 == piVar9) {
      iVar2 = 1;
    }
    local_50 = piVar10;
    local_48 = iVar2;
    iVar4 = FUN_0109c3a4(&local_50);
  } while ((iVar2 - iVar4 < 2) && (piVar10[iVar2 + -1] == 0));
  piVar9 = *(int **)(param_2 + 10);
  local_50 = *(int **)(piVar9 + 2);
  local_48 = *piVar9;
  if (local_50 == piVar9) {
    local_48 = 1;
  }
  FUN_011b2720(*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 4),&local_50);
  piVar9 = *(int **)(param_2 + 4);
  piVar10 = *(int **)(piVar9 + 2);
  iVar2 = *piVar9;
  if (piVar10 == piVar9) {
    iVar2 = 1;
  }
  local_50 = piVar10;
  local_48 = iVar2;
  iVar4 = FUN_0109c3a4(&local_50);
  if ((1 < iVar2 - iVar4) || (piVar10[iVar2 + -1] != 1)) {
    piVar9 = *(int **)(param_2 + 4);
    puVar7 = *(undefined4 **)(param_2 + 6);
    local_50 = *(int **)(piVar9 + 2);
    local_48 = *piVar9;
    local_60 = *(undefined4 **)(puVar7 + 2);
    local_58 = *puVar7;
    if (local_50 == piVar9) {
      local_48 = 1;
    }
    if (local_60 == puVar7) {
      local_58 = 1;
    }
    cVar3 = FUN_0109c854(&local_50,&local_60);
    if (cVar3 != '\0') {
      iVar2 = *param_2;
      do {
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) break;
        if ((*(undefined8 **)(*(long *)(param_2 + 2) + 0x28) != (undefined8 *)0x0) &&
           (uVar6 = (**(code **)**(undefined8 **)(*(long *)(param_2 + 2) + 0x28))(),
           (uVar6 & 1) != 0)) goto LAB_011b3cac;
        puVar7 = *(undefined4 **)(param_2 + 4);
        local_80 = *(undefined4 **)(puVar7 + 2);
        local_78 = *puVar7;
        if (local_80 == puVar7) {
          local_78 = 1;
        }
        FUN_011b40a0(*(undefined8 *)(param_2 + 8),puVar7,&local_80);
        piVar9 = *(int **)(param_2 + 4);
        puVar7 = *(undefined4 **)(param_2 + 6);
        local_50 = *(int **)(piVar9 + 2);
        local_48 = *piVar9;
        local_60 = *(undefined4 **)(puVar7 + 2);
        local_58 = *puVar7;
        if (local_50 == piVar9) {
          local_48 = 1;
        }
        if (local_60 == puVar7) {
          local_58 = 1;
        }
        cVar3 = FUN_0109c854(&local_50,&local_60);
        if (cVar3 == '\0') goto LAB_011b3ca4;
        piVar9 = *(int **)(param_2 + 4);
        piVar10 = *(int **)(piVar9 + 2);
        iVar4 = *piVar9;
        if (piVar10 == piVar9) {
          iVar4 = 1;
        }
        local_50 = piVar10;
        local_48 = iVar4;
        iVar5 = FUN_0109c3a4(&local_50);
      } while ((1 < iVar4 - iVar5) || (piVar10[iVar4 + -1] != 1));
      *param_1 = 0;
      return;
    }
  }
LAB_011b3ca4:
  uVar8 = 1;
LAB_011b3cb0:
  *param_1 = uVar8;
  return;
LAB_011b3cac:
  uVar8 = 0x100;
  goto LAB_011b3cb0;
}

