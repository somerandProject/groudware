// rea decompile_all
// name: FUN_01014564
// address: 0x1014564
// body: available
// range: 0x1014564-0x1014627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01014564(undefined8 param_1,long param_2,int param_3)

{
  void *__dest;
  void *pvVar1;
  undefined8 uVar2;
  
  if ((int)(uint)*(ushort *)(param_2 + 0x58) < param_3) {
    pvVar1 = (void *)FUN_00fb9b4c(param_1,(long)(param_3 * 0xb));
    if (pvVar1 == (void *)0x0) {
      uVar2 = 7;
    }
    else {
      memcpy(pvVar1,*(void **)(param_2 + 0x40),(ulong)*(ushort *)(param_2 + 0x58) << 3);
      __dest = (void *)((long)pvVar1 + (long)param_3 * 8);
      *(void **)(param_2 + 0x40) = pvVar1;
      memcpy(__dest,*(void **)(param_2 + 8),(ulong)*(ushort *)(param_2 + 0x58) << 1);
      pvVar1 = (void *)((long)__dest + (long)param_3 * 2);
      *(void **)(param_2 + 8) = __dest;
      memcpy(pvVar1,*(void **)(param_2 + 0x38),(ulong)*(ushort *)(param_2 + 0x58));
      uVar2 = 0;
      *(void **)(param_2 + 0x38) = pvVar1;
      *(short *)(param_2 + 0x58) = (short)param_3;
      *(byte *)(param_2 + 0x5b) = *(byte *)(param_2 + 0x5b) | 0x10;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

