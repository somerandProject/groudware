// rea decompile_all
// name: FUN_00908938
// address: 0x908938
// body: available
// range: 0x908938-0x908b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x908a20 to 0x903cd8 FUN_00903cd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00908938(long param_1,ulong *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *__s1;
  undefined4 *__s2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long *plVar12;
  undefined4 *local_40;
  undefined8 local_38;
  
  uVar4 = *(uint *)(param_1 + 0x70);
  uVar10 = *param_2;
  uVar7 = 0;
  if (0 < (int)uVar4) {
    uVar11 = uVar4;
    do {
      uVar5 = uVar11 >> 1;
      uVar1 = uVar11 + ~uVar5;
      uVar8 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar5 + uVar7) * 8) + 8);
      pcVar2 = &DAT_002cdcd4;
      if (uVar10 <= uVar8) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar8 != uVar10) {
        pcVar3 = pcVar2;
      }
      uVar11 = uVar5;
      if (*pcVar3 < '\0') {
        uVar7 = uVar5 + uVar7 + 1;
        uVar11 = uVar1;
      }
    } while (0 < (int)uVar11);
  }
  if (uVar7 == uVar4) {
LAB_009089ec:
    plVar12 = (long *)FUN_009292d0();
  }
  else {
    plVar12 = *(long **)(*(long *)(param_1 + 0x68) + (long)(int)uVar7 * 8);
    pcVar2 = &DAT_002cdcd4;
    if (uVar10 <= (ulong)plVar12[1]) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (plVar12[1] != uVar10) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') goto LAB_009089ec;
  }
  iVar6 = (**(code **)(*plVar12 + 0x208))(plVar12);
  if (iVar6 == 3) {
    FUN_00903cd8(plVar12);
    return;
  }
  lVar9 = FUN_00907f00(param_1,param_2);
  if (*(int *)(*(long *)(lVar9 + 0x10) + 0x10) == 1) {
    uVar7 = FUN_00906608(param_1,param_2);
    if (((int)uVar7 < 0) || (*(int *)(param_1 + 0x90) <= (int)uVar7)) {
      iVar6 = 0;
      local_40 = (undefined4 *)((long)&local_38 + 4);
      local_38 = 0;
    }
    else {
      FUN_0121c350(&local_40,*(long *)(param_1 + 0x88) + (ulong)uVar7 * 0x20,0,0x7fffffff);
      iVar6 = (int)local_38;
    }
    __s1 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xa8) != (undefined4 *)0x0) {
      __s1 = *(undefined4 **)(param_1 + 0xa8);
    }
    __s2 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      __s2 = local_40;
    }
    if (*(int *)(param_1 + 0xb0) == iVar6) {
      if (iVar6 == 0) {
        FUN_0121c4d4(&local_40);
      }
      else {
        iVar6 = memcmp(__s1,__s2,(long)iVar6);
        FUN_0121c4d4(&local_40);
        if (iVar6 != 0) goto LAB_00908b20;
      }
      local_40 = (undefined4 *)((long)&local_38 + 4);
      local_38 = 0;
                    /* try { // try from 00908b0c to 00908b17 has its CatchHandler @ 00908b48 */
      (**(code **)(**(long **)(DAT_014693a0 + 0x7e8) + 0xd0))
                (*(long **)(DAT_014693a0 + 0x7e8),&local_40,0);
    }
    FUN_0121c4d4(&local_40);
  }
LAB_00908b20:
  FUN_00903cd8(plVar12);
  FUN_00908b5c(DAT_014693a0 + 0x358);
  return;
}

