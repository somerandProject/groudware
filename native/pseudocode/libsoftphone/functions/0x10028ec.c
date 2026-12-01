// rea decompile_all
// name: FUN_010028ec
// address: 0x10028ec
// body: available
// range: 0x10028ec-0x10029e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010028ec(long *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)param_1[2];
  if (plVar2 == (long *)0x0) {
    lVar3 = *param_1;
    plVar2 = (long *)FUN_00fb9b4c(lVar3,0x128);
    if (plVar2 == (long *)0x0) {
      param_1[2] = 0;
      lVar3 = param_1[0x38];
    }
    else {
      lVar1 = *(long *)(lVar3 + 8);
      *plVar2 = lVar3;
      if (lVar1 != 0) {
        *(long **)(lVar1 + 0x50) = plVar2;
      }
      plVar2[10] = 0;
      plVar2[0xb] = lVar1;
      *(long **)(lVar3 + 8) = plVar2;
      *(undefined4 *)((long)plVar2 + 0x44) = 0x26bceaa5;
      plVar2[6] = (long)param_1;
      param_1[2] = (long)plVar2;
      FUN_00ff4408(plVar2,0x9b,0,0,0);
      lVar3 = param_1[0x38];
    }
    if ((lVar3 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar2 == (long *)0x0) {
      return;
    }
  }
  FUN_00ff4408(plVar2,0xd,0,0,0);
  lVar3 = *(long *)(*(long *)(*plVar2 + 0x20) + 8);
  *(uint *)((long)plVar2 + 0x94) = *(uint *)((long)plVar2 + 0x94) | 1;
  if (*(char *)(lVar3 + 0x11) != '\0') {
    *(uint *)(plVar2 + 0x13) = *(uint *)(plVar2 + 0x13) | 1;
  }
  return;
}

