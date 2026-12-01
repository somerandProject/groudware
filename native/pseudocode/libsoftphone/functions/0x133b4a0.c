// rea decompile_all
// name: FUN_0133b4a0
// address: 0x133b4a0
// body: available
// range: 0x133b4a0-0x133b55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133b4a0(long param_1,long param_2,uint param_3)

{
  long lVar1;
  ulong uVar2;
  float *pfVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  undefined **ppuVar7;
  float fVar8;
  float fStack_14;
  
  uVar2 = (ulong)param_3;
  uVar4 = uVar2 * 4 + 0xf & 0x7fffffff0;
  lVar1 = -uVar4;
  pfVar3 = (float *)((long)register0x00000008 + lVar1 + -0x10);
  pfVar5 = (float *)((long)pfVar3 - uVar4);
  if (0 < (int)param_3) {
    lVar6 = 0;
    ppuVar7 = &PTR_DAT_013fffc8;
    do {
      fVar8 = *(float *)(*ppuVar7 + (long)(*(int *)(param_2 + lVar6) * *(int *)(ppuVar7 + -2)) * 4);
      *(float *)((long)pfVar5 + lVar6) = fVar8;
      if (lVar6 == 0) {
        fVar8 = *pfVar5;
        *pfVar3 = fVar8;
      }
      else {
        fVar8 = fVar8 + *(float *)((long)&fStack_14 + lVar6 + lVar1);
        *(float *)((long)pfVar3 + lVar6) = fVar8;
      }
      uVar2 = uVar2 - 1;
      *(float *)(param_1 + lVar6) = fVar8 * 0.0007853982;
      lVar6 = lVar6 + 4;
      ppuVar7 = ppuVar7 + 3;
    } while (uVar2 != 0);
  }
  return;
}

