// rea decompile_all
// name: FUN_00f0f3f8
// address: 0xf0f3f8
// body: available
// range: 0xf0f3f8-0xf0f4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0f3f8(float param_1,float *param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  float *pfVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar1 = param_3 & 0xfffc;
  uVar2 = (ulong)uVar1;
  if (uVar1 != 0) {
    uVar3 = (uVar2 - 1 >> 2) + 1;
    if (uVar3 < 4) {
      uVar5 = 0;
    }
    else {
      uVar7 = uVar3 & 0x7ffffffffffffffc;
      uVar5 = uVar7 << 2;
      uVar8 = uVar7;
      pfVar6 = param_2;
      do {
        uVar8 = uVar8 - 4;
        *pfVar6 = *pfVar6 * param_1;
        pfVar6[1] = pfVar6[1] * param_1;
        pfVar6[2] = pfVar6[2] * param_1;
        pfVar6[3] = pfVar6[3] * param_1;
        pfVar6[4] = pfVar6[4] * param_1;
        pfVar6[5] = pfVar6[5] * param_1;
        pfVar6[6] = pfVar6[6] * param_1;
        pfVar6[7] = pfVar6[7] * param_1;
        pfVar6[8] = pfVar6[8] * param_1;
        pfVar6[9] = pfVar6[9] * param_1;
        pfVar6[10] = pfVar6[10] * param_1;
        pfVar6[0xb] = pfVar6[0xb] * param_1;
        pfVar6[0xc] = pfVar6[0xc] * param_1;
        pfVar6[0xd] = pfVar6[0xd] * param_1;
        pfVar6[0xe] = pfVar6[0xe] * param_1;
        pfVar6[0xf] = pfVar6[0xf] * param_1;
        pfVar6 = pfVar6 + 0x10;
      } while (uVar8 != 0);
      if (uVar3 == uVar7) goto LAB_00f0f48c;
    }
    pfVar6 = param_2 + uVar5 + 2;
    do {
      uVar5 = uVar5 + 4;
      pfVar6[-2] = pfVar6[-2] * param_1;
      pfVar6[-1] = pfVar6[-1] * param_1;
      *pfVar6 = *pfVar6 * param_1;
      pfVar6[1] = pfVar6[1] * param_1;
      pfVar6 = pfVar6 + 4;
    } while (uVar5 < uVar2);
  }
LAB_00f0f48c:
  if ((int)uVar1 < (int)param_3) {
    uVar5 = param_3 - uVar2;
    uVar3 = uVar2;
    if (7 < uVar5) {
      uVar8 = uVar5 & 0xfffffffffffffff8;
      uVar3 = uVar8 + uVar2;
      pfVar6 = param_2 + uVar2 + 4;
      uVar2 = uVar8;
      do {
        uVar2 = uVar2 - 8;
        *(ulong *)(pfVar6 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar6 + -2) >> 0x20) * param_1,
                      (float)*(undefined8 *)(pfVar6 + -2) * param_1);
        *(ulong *)(pfVar6 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar6 + -4) >> 0x20) * param_1,
                      (float)*(undefined8 *)(pfVar6 + -4) * param_1);
        *(ulong *)(pfVar6 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20) * param_1,
                      (float)*(undefined8 *)(pfVar6 + 2) * param_1);
        *(ulong *)pfVar6 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar6 >> 0x20) * param_1,
                      (float)*(undefined8 *)pfVar6 * param_1);
        pfVar6 = pfVar6 + 8;
      } while (uVar2 != 0);
      if (uVar5 == uVar8) {
        return;
      }
    }
    lVar4 = param_3 - uVar3;
    pfVar6 = param_2 + uVar3;
    do {
      lVar4 = lVar4 + -1;
      *pfVar6 = *pfVar6 * param_1;
      pfVar6 = pfVar6 + 1;
    } while (lVar4 != 0);
  }
  return;
}

