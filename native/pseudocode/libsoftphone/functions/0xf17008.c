// rea decompile_all
// name: FUN_00f17008
// address: 0xf17008
// body: available
// range: 0xf17008-0xf1714b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f17008(float *param_1)

{
  int iVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  int in_w9;
  undefined4 in_register_0000404c;
  long lVar5;
  long in_x11;
  long in_x12;
  long in_x13;
  int iVar6;
  float in_s5;
  float in_s6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 uStack0000000000000000;
  float fStack0000000000000080;
  undefined1 uStack0000000000000100;
  
  iVar6 = in_w9 * 2;
  lVar5 = 0;
  do {
    lVar3 = CONCAT44(in_register_0000404c,in_w9);
    fVar7 = (float)(int)*(char *)(in_x12 + lVar5 + in_x13);
    pfVar2 = &fStack0000000000000080;
    pfVar4 = param_1;
    iVar1 = iVar6;
    do {
      lVar3 = lVar3 + -1;
      fVar7 = fVar7 + *pfVar4 * (float)(int)*(char *)(in_x11 + iVar1) * *pfVar2;
      iVar1 = iVar1 + in_w9 * 3;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar4 + 1;
    } while (lVar3 != 0);
    fVar7 = fVar7 * in_s5;
    fVar9 = 1.0;
    if ((fVar7 < 8.0) && (fVar9 = -1.0, -8.0 < fVar7)) {
      if (NAN(fVar7)) {
        fVar9 = 0.0;
      }
      else {
        fVar8 = -fVar7;
        if (0.0 <= fVar7) {
          fVar8 = fVar7;
        }
        iVar1 = (int)(fVar8 * 25.0 + 0.5);
        fVar10 = *(float *)(&DAT_002e1b78 + (long)iVar1 * 4);
        fVar8 = fVar8 + (float)iVar1 * in_s6;
        fVar9 = -1.0;
        if (0.0 <= fVar7) {
          fVar9 = 1.0;
        }
        fVar9 = fVar9 * (fVar10 + (1.0 - fVar8 * fVar10) * fVar8 * (1.0 - fVar10 * fVar10));
      }
    }
    *(float *)(&uStack0000000000000000 + lVar5 * 4) =
         *(float *)(&uStack0000000000000100 + lVar5 * 4) * param_1[lVar5] +
         (1.0 - *(float *)(&uStack0000000000000100 + lVar5 * 4)) * fVar9;
    lVar5 = lVar5 + 1;
    iVar6 = iVar6 + 1;
  } while (lVar5 != CONCAT44(in_register_0000404c,in_w9));
  if (0 < in_w9) {
    memcpy(param_1,&uStack0000000000000000,CONCAT44(in_register_0000404c,in_w9) << 2);
  }
  return;
}

