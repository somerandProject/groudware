// rea decompile_all
// name: FUN_0109b45c
// address: 0x109b45c
// body: available
// range: 0x109b45c-0x109b6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109b4ec to 0x109b354 FUN_0109b354 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0109b45c(undefined4 *param_1,undefined8 *param_2)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  ulong uStack_38;
  undefined8 local_28;
  
  piVar4 = (int *)*param_2;
  piVar1 = &DAT_002bc31a;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4;
  }
  switch(piVar4[-1]) {
  case 4:
    if (*piVar1 == 0x65757274) {
      *param_1 = 4;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    if (*piVar1 == 0x74636964) {
      FUN_0109b354(param_1,param_2);
      return;
    }
    break;
  case 5:
    if (*piVar1 == 0x736c6166 && (char)piVar1[1] == 'e') {
      *(undefined1 *)(param_1 + 2) = 0;
      *param_1 = 4;
      return;
    }
    if (*piVar1 == 0x616f6c66 && (char)piVar1[1] == 't') {
      local_40 = (undefined4 *)0x0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      puVar5 = &DAT_002bc31a;
      if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)param_2[1];
      }
      FUN_012379c8(&local_40,puVar5);
      *param_1 = 6;
      *(undefined4 **)(param_1 + 2) = local_40;
      return;
    }
    break;
  case 6:
    if (*piVar1 == 0x69727473 && (short)piVar1[1] == 0x676e) {
      puVar5 = (undefined4 *)param_2[1];
      local_60 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        local_60 = puVar5;
      }
      local_58 = puVar5[-1];
      FUN_008c07b0(param_1,&local_60);
      return;
    }
    break;
  case 7:
    if (*piVar1 == 0x65746e69 && *(int *)((long)piVar1 + 3) == 0x72656765) {
      puVar5 = (undefined4 *)param_2[1];
      local_50 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        local_50 = puVar5;
      }
      iStack_48 = puVar5[-1];
      local_28 = 0;
      uStack_38 = CONCAT44(uStack_44,iStack_48);
      local_40 = local_50;
      uVar2 = FUN_01051e1c(&local_28,0xffffffff80000000,0x7fffffff,&local_40,&local_50);
      if (((uVar2 & 1) == 0) || (iStack_48 != 0)) {
        lVar3 = 0;
      }
      else {
        lVar3 = (long)(int)local_28;
      }
      *(long *)(param_1 + 2) = lVar3;
      *param_1 = 5;
      return;
    }
  }
  local_68 = 5;
  local_70 = "array";
  uVar2 = FUN_0099a5e4(param_2,&local_70);
  if ((uVar2 & 1) == 0) {
    *param_1 = 0;
  }
  else {
    FUN_0109b6b0(param_1,param_2);
  }
  return;
}

