// rea decompile_all
// name: FUN_0133db9c
// address: 0x133db9c
// body: available
// range: 0x133db9c-0x133dd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0133dbe8) */
/* WARNING: Removing unreachable block (ram,0x0133dbfc) */
/* WARNING: Removing unreachable block (ram,0x0133dcd0) */
/* WARNING: Removing unreachable block (ram,0x0133dce4) */
/* WARNING: Removing unreachable block (ram,0x0133dd18) */
/* WARNING: Removing unreachable block (ram,0x0133dd20) */

void FUN_0133db9c(float *param_1,float *param_2,float *param_3,int param_4)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  
  lVar1 = 2;
  pfVar2 = (float *)(&DAT_0034b798 + param_4 * 2);
  pfVar3 = param_3;
  pfVar4 = (float *)&DAT_00269940;
  do {
    lVar1 = lVar1 + -1;
    *pfVar3 = *pfVar4 * *pfVar3 + *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  } while (lVar1 != 0);
  fVar5 = exp2f(*param_3);
  fVar5 = (fVar5 * 157.07964) / 4000.0;
  if (0.31415927 < fVar5) {
    fVar5 = 0.31415927;
  }
  if (fVar5 <= 0.03926991) {
    fVar5 = 0.03926991;
  }
  *param_1 = fVar5;
  param_1[1] = (float)(int)(3.1415927 / fVar5);
  fVar5 = powf(10.0,param_3[1] / 10.0);
  *param_2 = fVar5;
  return;
}

