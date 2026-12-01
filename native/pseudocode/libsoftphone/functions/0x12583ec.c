// rea decompile_all
// name: FUN_012583ec
// address: 0x12583ec
// body: available
// range: 0x12583ec-0x12584ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012583ec(float *param_1,long param_2,uint param_3,float *param_4)

{
  float *pfVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  float *pfVar5;
  ulong uVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  
  if ((int)param_3 < 1) {
    fVar7 = 0.01;
  }
  else {
    uVar2 = (ulong)param_3;
    if (param_3 == 1) {
      uVar4 = 0;
      fVar7 = 0.01;
    }
    else {
      uVar4 = uVar2 & 0xfffffffe;
      pfVar5 = (float *)(param_2 + 4);
      fVar7 = 0.01;
      uVar6 = uVar4;
      do {
        pfVar1 = pfVar5 + -1;
        fVar9 = *pfVar5;
        pfVar5 = pfVar5 + 2;
        uVar6 = uVar6 - 2;
        fVar7 = fVar7 + *pfVar1 * *pfVar1 + fVar9 * fVar9;
      } while (uVar6 != 0);
      if (uVar4 == uVar2) goto LAB_01258490;
    }
    lVar3 = uVar2 - uVar4;
    pfVar5 = (float *)(param_2 + uVar4 * 4);
    do {
      lVar3 = lVar3 + -1;
      fVar7 = fVar7 + *pfVar5 * *pfVar5;
      pfVar5 = pfVar5 + 1;
    } while (lVar3 != 0);
  }
LAB_01258490:
  fVar7 = log10f(fVar7 / (float)(int)param_3);
  dVar8 = pow(10.0,(double)(fVar7 * -10.0 + 36.0 + *param_1 * DAT_0141f834 +
                            param_1[1] * DAT_0141f838 + param_1[2] * DAT_0141f83c +
                           param_1[3] * DAT_0141f840) / 20.0);
  *param_4 = (float)dVar8;
  return;
}

