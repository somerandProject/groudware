// rea decompile_all
// name: FUN_00ee5e68
// address: 0xee5e68
// body: available
// range: 0xee5e68-0xee5ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee5e68(long param_1,long param_2,uint param_3,int param_4)

{
  short sVar1;
  short sVar2;
  ulong uVar3;
  short *psVar4;
  long lVar5;
  long lVar6;
  
  uVar3 = (ulong)*(uint *)(param_1 + 8);
  if (0 < (int)*(uint *)(param_1 + 8)) {
    psVar4 = *(short **)(param_1 + 0x20);
    lVar5 = 0;
    lVar6 = *(long *)(param_1 + 0x98);
    sVar2 = *psVar4;
    do {
      sVar1 = psVar4[lVar5 + 1];
      *(int *)(param_2 + lVar5 * 4) =
           (int)(((int)sVar1 - (int)sVar2 << (ulong)(param_3 & 0x1f)) * param_4 *
                (*(byte *)(lVar6 + (int)((int)lVar5 + (param_4 + param_3 * 2 + -1) * (int)uVar3)) +
                0x40)) >> 2;
      uVar3 = (ulong)*(int *)(param_1 + 8);
      lVar5 = lVar5 + 1;
      sVar2 = sVar1;
    } while (lVar5 < (long)uVar3);
  }
  return;
}

