// rea decompile_all
// name: FUN_00fe58fc
// address: 0xfe58fc
// body: available
// range: 0xfe58fc-0xfe5a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00fe58fc(long param_1,long param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  long *plVar6;
  long *plVar7;
  int *piVar8;
  long lVar9;
  
  uVar3 = -(int)param_2 & 7;
  uVar2 = (uint)*(ushort *)(param_1 + 6) * 0x38 + 0x58;
  if ((int)(uVar3 + param_3) < (int)uVar2) {
    lVar9 = *(long *)(param_1 + 0x10);
    if (lVar9 == 0) {
      plVar6 = (long *)FUN_00fafe64(uVar2);
LAB_00fe5990:
      *param_4 = plVar6;
      if (plVar6 == (long *)0x0) {
        return (long *)0x0;
      }
      goto LAB_00fe5960;
    }
    if (*(char *)(lVar9 + 0x51) != '\0') goto LAB_00fe5948;
    if (*(char *)(lVar9 + 0x152) != '\0') {
      if (*(ushort *)(lVar9 + 0x150) < uVar2) {
        piVar8 = (int *)(lVar9 + 0x160);
      }
      else {
        plVar6 = *(long **)(lVar9 + 0x168);
        if (plVar6 != (long *)0x0) {
          iVar4 = *(int *)(lVar9 + 0x154);
          iVar1 = iVar4 + 1;
          *(long *)(lVar9 + 0x168) = *plVar6;
          *(int *)(lVar9 + 0x154) = iVar1;
          *(int *)(lVar9 + 0x15c) = *(int *)(lVar9 + 0x15c) + 1;
          if (*(int *)(lVar9 + 0x158) <= iVar4) {
            *(int *)(lVar9 + 0x158) = iVar1;
          }
          goto LAB_00fe5990;
        }
        piVar8 = (int *)(lVar9 + 0x164);
      }
      *piVar8 = *piVar8 + 1;
    }
    plVar6 = (long *)FUN_00fafe64(uVar2);
    plVar7 = plVar6;
    if (plVar6 == (long *)0x0) {
      *(undefined1 *)(lVar9 + 0x51) = 1;
LAB_00fe5948:
      *param_4 = 0;
      return (long *)0x0;
    }
  }
  else {
    plVar7 = (long *)0x0;
    plVar6 = (long *)(param_2 + (ulong)uVar3);
  }
  *param_4 = plVar7;
LAB_00fe5960:
  sVar5 = *(short *)(param_1 + 6);
  *plVar6 = param_1;
  plVar6[2] = (long)(plVar6 + 4);
  *(short *)(plVar6 + 1) = sVar5 + 1;
  return plVar6;
}

