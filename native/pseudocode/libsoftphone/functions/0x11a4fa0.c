// rea decompile_all
// name: FUN_011a4fa0
// address: 0x11a4fa0
// body: available
// range: 0x11a4fa0-0x11a51a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011a4fa0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined1 local_88 [8];
  long local_80;
  int iStack_78;
  undefined4 uStack_74;
  long local_70;
  undefined8 uStack_68;
  
  if (((char)param_2[1] == '\x16') && (iVar8 = param_2[4], iVar8 != 0)) {
    uVar7 = 0;
    lVar9 = *(long *)(param_2 + 2);
    do {
      lVar11 = (long)*param_1;
      if (*param_1 == 5) {
        return uVar7;
      }
      piVar10 = param_1 + lVar11 * 8 + 8;
      iVar4 = *piVar10;
      plVar6 = (long *)(param_1 + lVar11 * 8 + 6);
      if (iVar4 < 4) {
        param_1[lVar11 * 8 + 2] = 0;
        param_1[lVar11 * 8 + 4] = *param_2;
        iVar1 = iVar8;
        if (4 - iVar4 <= iVar8) {
          iVar1 = 4 - iVar4;
        }
        *(char *)(param_1 + lVar11 * 8 + 5) = (char)param_2[1];
        local_70 = lVar9;
        if (param_1[lVar11 * 8 + 9] - iVar4 < iVar1) {
          uStack_68 = CONCAT44(uStack_68._4_4_,iVar1);
          FUN_008eb614(plVar6,&local_70);
        }
        else {
          iStack_78 = iVar1 + iVar4;
          local_80 = *plVar6;
          *piVar10 = iStack_78;
          uStack_68 = CONCAT44(uStack_68._4_4_,iVar1);
          FUN_0070e430(&local_80,&local_70);
        }
        iVar8 = iVar8 - iVar1;
        lVar9 = lVar9 + iVar1;
        iVar4 = *piVar10;
        if (3 < *piVar10) goto LAB_011a50a4;
      }
      else {
LAB_011a50a4:
        iStack_78 = iVar4;
        local_80 = *plVar6;
        local_88[0] = 0xff;
        uStack_68 = CONCAT44(uStack_74,iStack_78);
        local_70 = local_80;
        uVar5 = FUN_01199e18(local_88,&local_70,&local_80);
        iVar4 = 0;
        if (((uVar5 & 1) != 0) && (2 < iStack_78)) {
          iVar4 = FUN_0104a4d4(&local_80,0,3);
        }
        iVar2 = *piVar10;
        iVar3 = (iVar4 + 4) - iVar2;
        iVar1 = iVar8;
        if (iVar3 <= iVar8) {
          iVar1 = iVar3;
        }
        local_70 = lVar9;
        if (param_1[lVar11 * 8 + 9] - iVar2 < iVar1) {
          uStack_68 = CONCAT44(uStack_68._4_4_,iVar1);
          FUN_008eb614(plVar6,&local_70);
        }
        else {
          iStack_78 = iVar1 + iVar2;
          local_80 = *plVar6;
          *piVar10 = iStack_78;
          uStack_68 = CONCAT44(uStack_68._4_4_,iVar1);
          FUN_0070e430(&local_80,&local_70);
        }
        if (*piVar10 == iVar4 + 4) {
          uVar7 = 1;
          *param_1 = *param_1 + 1;
        }
        iVar8 = iVar8 - iVar1;
        lVar9 = lVar9 + iVar1;
      }
    } while (iVar8 != 0);
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

