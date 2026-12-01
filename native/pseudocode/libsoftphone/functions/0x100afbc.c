// rea decompile_all
// name: FUN_0100afbc
// address: 0x100afbc
// body: available
// range: 0x100afbc-0x100b0e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0100afbc(long param_1,ulong param_2,void *param_3,int param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  ulong __n;
  undefined1 auStack_34 [4];
  
  if (param_3 == (void *)0x0) {
    plVar4 = *(long **)(param_1 + 0x10);
  }
  else {
    lVar3 = FUN_00ff0b20(param_1 + 0x290,param_3,auStack_34);
    if (lVar3 == 0) {
      plVar4 = (long *)0x0;
    }
    else {
      plVar4 = *(long **)(lVar3 + 0x10);
    }
    if ((param_4 != 0) && (plVar4 == (long *)0x0)) {
      lVar3 = 0;
      do {
        pcVar1 = (char *)((long)param_3 + lVar3);
        lVar3 = lVar3 + 1;
      } while (*pcVar1 != '\0');
      __n = (ulong)((int)lVar3 - 1) & 0x3fffffff;
      plVar4 = (long *)FUN_00fb9b4c(param_1,__n + 0x79);
      if (plVar4 != (long *)0x0) {
        plVar2 = plVar4 + 0xf;
        *plVar4 = (long)plVar2;
        *(undefined1 *)(plVar4 + 1) = 1;
        plVar4[5] = (long)plVar2;
        *(undefined1 *)(plVar4 + 6) = 2;
        plVar4[10] = (long)plVar2;
        *(undefined1 *)(plVar4 + 0xb) = 3;
        memcpy(plVar2,param_3,__n);
        *(undefined1 *)(*plVar4 + __n) = 0;
        lVar3 = FUN_00ff1158(param_1 + 0x290,*plVar4,plVar4);
        if (lVar3 != 0) {
          *(undefined1 *)(param_1 + 0x51) = 1;
          FUN_00faf0e0(param_1,lVar3);
          plVar4 = (long *)0x0;
        }
      }
    }
  }
  plVar2 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    plVar2 = plVar4 + (param_2 & 0xff) * 5 + -5;
  }
  return plVar2;
}

