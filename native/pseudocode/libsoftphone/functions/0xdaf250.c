// rea decompile_all
// name: FUN_00daf250
// address: 0xdaf250
// body: available
// range: 0xdaf250-0xdaf3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00daf250(long param_1)

{
  uint uVar1;
  ulong uVar2;
  
  if ((((((*(int *)(param_1 + 0xd8) != 0 || *(int *)(param_1 + 0xe0) != 0) ||
         (*(short *)(param_1 + 0xe4) != 0)) || (*(short *)(param_1 + 0xe6) != 0)) ||
       ((*(short *)(param_1 + 0xe8) != 0 || (*(short *)(param_1 + 0xea) != 0)))) ||
      ((*(short *)(param_1 + 0xec) != 0 ||
       ((*(short *)(param_1 + 0xee) != 0 || (*(short *)(param_1 + 0xf0) != 0)))))) ||
     (*(short *)(param_1 + 0xf2) != 0)) {
    uVar2 = FUN_009fa6cc(param_1 + 0xd0,param_1 + 8);
    if (((uVar2 & 1) == 0) &&
       (((((*(int *)(param_1 + 0x110) != 0 || *(int *)(param_1 + 0x118) != 0 ||
           (*(short *)(param_1 + 0x11c) != 0)) || (*(short *)(param_1 + 0x11e) != 0)) ||
         (((*(short *)(param_1 + 0x120) != 0 || (*(short *)(param_1 + 0x122) != 0)) ||
          ((*(short *)(param_1 + 0x124) != 0 ||
           ((*(short *)(param_1 + 0x126) != 0 || (*(short *)(param_1 + 0x128) != 0)))))))) ||
        (*(short *)(param_1 + 0x12a) != 0)))) {
      uVar1 = FUN_009fa6cc(param_1 + 0xd0,param_1 + 0x108);
      uVar1 = uVar1 ^ 1;
      goto LAB_00daf3bc;
    }
  }
  uVar1 = 0;
LAB_00daf3bc:
  return uVar1 & 1;
}

