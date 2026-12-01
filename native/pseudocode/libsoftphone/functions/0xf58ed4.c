// rea decompile_all
// name: FUN_00f58ed4
// address: 0xf58ed4
// body: available
// range: 0xf58ed4-0xf59033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f58ed4(long param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  plVar6 = *(long **)(param_1 + 0x68);
  if (plVar6 == (long *)0x0) {
    plVar6 = (long *)(**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x10))();
    *(long **)(param_1 + 0x68) = plVar6;
    cVar2 = *(char *)(param_1 + 0x7c);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x7c);
  }
  if ((cVar2 != '\0') && (0 < *(int *)(param_1 + 0x78))) {
    lVar5 = (**(code **)(*plVar6 + 0x40))(plVar6);
    (**(code **)(*plVar6 + 0x48))(plVar6,lVar5 + *(int *)(param_1 + 0x78));
  }
  *(undefined1 *)(param_1 + 0x7c) = 0;
  if (*(long *)(param_1 + 0x80) != -1) {
    (**(code **)(**(long **)(param_1 + 0x68) + 0x48))();
    *(undefined8 *)(param_1 + 0x80) = 0xffffffffffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 != 0) {
    for (; 0 < iVar1; iVar1 = iVar1 + -1) {
      uVar4 = (**(code **)(**(long **)(param_1 + 0x68) + 0x30))();
      if (*(char *)(param_1 + 0x59) == '\0') {
        if (*(char *)(param_1 + 0x7c) != '\0') goto LAB_00f58fe4;
      }
      else {
        if ((uVar4 & 1) != 0) {
          uVar3 = (**(code **)(**(long **)(param_1 + 0x68) + 0x30))();
          *(undefined4 *)(param_1 + 0x78) = uVar3;
        }
        *(undefined1 *)(param_1 + 0x7c) = 1;
LAB_00f58fe4:
        if (0 < *(int *)(param_1 + 0x78)) {
          plVar6 = *(long **)(param_1 + 0x68);
          lVar5 = (**(code **)(*plVar6 + 0x40))(plVar6);
          (**(code **)(*plVar6 + 0x48))(plVar6,lVar5 + *(int *)(param_1 + 0x78));
        }
      }
      *(undefined1 *)(param_1 + 0x7c) = 0;
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}

