// rea decompile_all
// name: FUN_00f88b30
// address: 0xf88b30
// body: available
// range: 0xf88b30-0xf88cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00f88b30(long param_1,int param_2,int param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        plVar2 = (long *)(*(long *)(param_1 + 0x18) + 0x40);
      }
      else {
        plVar5 = (long *)**(long **)(param_1 + 0x20);
        plVar2 = &DAT_002fc400;
        if ((int)plVar5[1] != 0x16) {
          lVar1 = *plVar5;
          plVar2 = &DAT_002fc400;
          if (-param_2 + -0xf4628 <= (int)(uint)*(byte *)(lVar1 + 10)) {
            plVar2 = (long *)(lVar1 + (long)(-param_2 + -0xf4629) * 0x10 + 0x20);
          }
        }
      }
    }
    else {
      plVar2 = (long *)(*(long *)(param_1 + 0x10) + (long)param_2 * 0x10);
    }
  }
  else {
    plVar2 = (long *)(**(long **)(param_1 + 0x20) + (long)param_2 * 0x10);
    if (*(long **)(param_1 + 0x10) <= plVar2) {
      plVar2 = &DAT_002fc400;
    }
  }
  if ((*(uint *)(plVar2 + 1) & 0x3f) == 6) {
    if (0 < param_3) {
      lVar1 = *(long *)(*plVar2 + 0x18);
      if (param_3 <= *(int *)(lVar1 + 0x10)) {
        plVar2 = *(long **)(*plVar2 + ((long)param_3 + -1) * 8 + 0x20);
        lVar4 = *(long *)(*(long *)(lVar1 + 0x58) + ((long)param_3 + -1) * 0x10);
        puVar3 = (undefined8 *)*plVar2;
        lVar1 = 0;
        pcVar6 = "(*no name)";
        if (lVar4 != 0) {
          pcVar6 = (char *)(lVar4 + 0x18);
        }
        goto LAB_00f88c48;
      }
    }
  }
  else if ((((*(uint *)(plVar2 + 1) & 0x3f) == 0x26) && (0 < param_3)) &&
          (lVar1 = *plVar2, param_3 <= (int)(uint)*(byte *)(lVar1 + 10))) {
    plVar2 = (long *)0x0;
    puVar3 = (undefined8 *)(lVar1 + (long)param_3 * 0x10 + 0x10);
    pcVar6 = "";
LAB_00f88c48:
    lVar4 = *(long *)(param_1 + 0x10);
    *(long *)(param_1 + 0x10) = lVar4 + -0x10;
    uVar7 = *(undefined8 *)(lVar4 + -0x10);
    puVar3[1] = *(undefined8 *)(lVar4 + -8);
    *puVar3 = uVar7;
    if (lVar1 == 0) {
      if (plVar2 == (long *)0x0) {
        return pcVar6;
      }
      if ((*(byte *)((long *)*plVar2 + 1) >> 6 & 1) == 0) {
        return pcVar6;
      }
      if ((long *)*plVar2 == plVar2 + 2) {
        FUN_00f90210(param_1,plVar2);
        return pcVar6;
      }
      return pcVar6;
    }
    if ((*(byte *)(*(long **)(param_1 + 0x10) + 1) >> 6 & 1) == 0) {
      return pcVar6;
    }
    if ((*(byte *)(lVar1 + 9) >> 2 & 1) == 0) {
      return pcVar6;
    }
    if ((*(byte *)(**(long **)(param_1 + 0x10) + 9) & 3) == 0) {
      return pcVar6;
    }
    FUN_00f900ac();
    return pcVar6;
  }
  return (char *)0x0;
}

