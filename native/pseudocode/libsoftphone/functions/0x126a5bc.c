// rea decompile_all
// name: FUN_0126a5bc
// address: 0x126a5bc
// body: available
// range: 0x126a5bc-0x126a6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126a5bc(float *param_1,float *param_2,long param_3,int param_4,int param_5,float *param_6)

{
  long lVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (0 < param_4) {
    lVar1 = (long)param_5;
    iVar2 = 0;
    pfVar3 = param_6;
    do {
      fVar7 = *param_2;
      fVar8 = *param_1;
      fVar9 = 0.0;
      *pfVar3 = fVar7 * fVar8;
      if (param_5 != 0) {
        pfVar5 = param_2 + lVar1;
        iVar4 = param_5;
        fVar9 = 0.0;
        lVar6 = -(lVar1 << 0x20);
        do {
          lVar6 = lVar6 + 0x100000000;
          iVar4 = iVar4 + -1;
          fVar9 = fVar9 + *(float *)((long)param_1 + (lVar6 >> 0x1e) + -4) * *pfVar5;
          pfVar5 = pfVar5 + -1;
        } while (iVar4 != 0);
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
      *pfVar3 = fVar7 * fVar8 + fVar9;
      pfVar3 = pfVar3 + 1;
    } while (iVar2 != param_4);
    iVar2 = 0;
    do {
      if (param_5 == 0) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = 0.0;
        pfVar3 = (float *)(param_3 + lVar1 * 4);
        iVar4 = param_5;
        lVar6 = -(lVar1 << 0x20);
        do {
          lVar6 = lVar6 + 0x100000000;
          iVar4 = iVar4 + -1;
          fVar9 = fVar9 + *(float *)((long)param_6 + (lVar6 >> 0x1e) + -4) * *pfVar3;
          pfVar3 = pfVar3 + -1;
        } while (iVar4 != 0);
      }
      iVar2 = iVar2 + 1;
      *param_6 = *param_6 - fVar9;
      param_6 = param_6 + 1;
    } while (iVar2 != param_4);
  }
  return;
}

