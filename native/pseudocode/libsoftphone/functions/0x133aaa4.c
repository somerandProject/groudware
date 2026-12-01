// rea decompile_all
// name: FUN_0133aaa4
// address: 0x133aaa4
// body: available
// range: 0x133aaa4-0x133ac03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133aaa4(float *param_1,float *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_68;
  float fStack_64;
  float local_48;
  float fStack_44;
  
  fVar4 = *param_2 + *param_1 * 80.0;
  *param_2 = fVar4 - (float)(int)(fVar4 / 6.2831855 + 0.5) * 6.2831855;
  fVar4 = param_1[1];
  if ((int)fVar4 < 1) {
    return;
  }
  lVar2 = 0;
  pfVar3 = (float *)(param_3 + 0xc);
  if (param_1[0xa4] != 0.0) goto LAB_0133abc0;
  do {
    iVar1 = FUN_0133eb38();
    sincosf(((float)iVar1 * 6.2831855) / 32767.0,&fStack_64,&local_68);
    fVar4 = param_1[1];
    fVar5 = local_68;
    fVar6 = fStack_64;
    while( true ) {
      fVar5 = atan2f(fVar5 * *pfVar3 + pfVar3[-1] * fVar6,
                     (pfVar3[-1] * fVar5 - *pfVar3 * fVar6) + 1e-12);
      param_1[lVar2 + 0x54] = fVar5;
      lVar2 = lVar2 + 1;
      pfVar3 = pfVar3 + 2;
      if ((int)fVar4 <= lVar2) {
        return;
      }
      if (param_1[0xa4] == 0.0) break;
LAB_0133abc0:
      sincosf(*param_2 * (float)((int)lVar2 + 1),&fStack_44,&local_48);
      fVar5 = local_48;
      fVar6 = fStack_44;
    }
  } while( true );
}

