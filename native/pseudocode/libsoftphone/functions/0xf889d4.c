// rea decompile_all
// name: FUN_00f889d4
// address: 0xf889d4
// body: available
// range: 0xf889d4-0xf88b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00f889d4(long param_1,int param_2,int param_3)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        plVar2 = (long *)(*(long *)(param_1 + 0x18) + 0x40);
      }
      else {
        plVar6 = (long *)**(long **)(param_1 + 0x20);
        plVar2 = &DAT_002fc400;
        if ((int)plVar6[1] != 0x16) {
          lVar3 = *plVar6;
          plVar2 = &DAT_002fc400;
          if (-param_2 + -0xf4628 <= (int)(uint)*(byte *)(lVar3 + 10)) {
            plVar2 = (long *)(lVar3 + (long)(-param_2 + -0xf4629) * 0x10 + 0x20);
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
      lVar3 = *(long *)(*plVar2 + 0x18);
      if (param_3 <= *(int *)(lVar3 + 0x10)) {
        lVar3 = *(long *)(*(long *)(lVar3 + 0x58) + ((long)param_3 + -1) * 0x10);
        puVar4 = (undefined8 *)**(long **)(*plVar2 + ((long)param_3 + -1) * 8 + 0x20);
        pcVar1 = "(*no name)";
        if (lVar3 != 0) {
          pcVar1 = (char *)(lVar3 + 0x18);
        }
        goto LAB_00f88ad4;
      }
    }
  }
  else if (((*(uint *)(plVar2 + 1) & 0x3f) == 0x26) && (0 < param_3)) {
    if ((int)(uint)*(byte *)(*plVar2 + 10) < param_3) {
      return (char *)0x0;
    }
    puVar4 = (undefined8 *)(*plVar2 + (long)param_3 * 0x10 + 0x10);
    pcVar1 = "";
LAB_00f88ad4:
    puVar5 = *(undefined8 **)(param_1 + 0x10);
    uVar7 = *puVar4;
    puVar5[1] = puVar4[1];
    *puVar5 = uVar7;
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 0x10;
    return pcVar1;
  }
  return (char *)0x0;
}

