// rea decompile_all
// name: FUN_00c5d0a4
// address: 0xc5d0a4
// body: available
// range: 0xc5d0a4-0xc5d237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c5d0a4(uint param_1,undefined8 *param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  byte bVar8;
  byte bVar9;
  
  if ((int)param_1 < 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    lVar6 = *(long *)*param_2;
    do {
      uVar3 = param_1 >> 1;
      iVar1 = uVar3 + iVar5;
      lVar7 = (long)iVar1;
      bVar8 = *(byte *)(lVar6 + (long)iVar1 * 0xb0);
      bVar9 = *param_3;
      if (((((bVar8 == *param_3) &&
            (bVar8 = *(byte *)(lVar6 + lVar7 * 0xb0 + 1), bVar9 = param_3[1], bVar8 == param_3[1]))
           && (bVar8 = *(byte *)(lVar6 + lVar7 * 0xb0 + 2), bVar9 = param_3[2], bVar8 == param_3[2])
           ) && ((((bVar8 = *(byte *)(lVar6 + lVar7 * 0xb0 + 3), bVar9 = param_3[3],
                   bVar8 == param_3[3] &&
                   (bVar8 = *(byte *)(lVar6 + lVar7 * 0xb0 + 4), bVar9 = param_3[4],
                   bVar8 == param_3[4])) &&
                  ((bVar8 = *(byte *)(lVar6 + lVar7 * 0xb0 + 5), bVar9 = param_3[5],
                   bVar8 == param_3[5] &&
                   ((bVar8 = *(byte *)(lVar6 + lVar7 * 0xb0 + 6), bVar9 = param_3[6],
                    bVar8 == param_3[6] &&
                    (bVar8 = *(byte *)(lVar6 + lVar7 * 0xb0 + 7), bVar9 = param_3[7],
                    bVar8 == param_3[7])))))) &&
                 (bVar8 = *(byte *)(lVar6 + lVar7 * 0xb0 + 8), bVar9 = param_3[8],
                 bVar8 == param_3[8])))) &&
         (((bVar8 = *(byte *)(lVar6 + lVar7 * 0xb0 + 9), bVar9 = param_3[9], bVar8 == param_3[9] &&
           (bVar8 = *(byte *)(lVar6 + lVar7 * 0xb0 + 10), bVar9 = param_3[10], bVar8 == param_3[10])
           ) && (bVar8 = *(byte *)(lVar6 + lVar7 * 0xb0 + 0xb), bVar9 = param_3[0xb],
                bVar8 == param_3[0xb])))) {
        bVar4 = false;
      }
      else {
        bVar4 = bVar8 < bVar9;
      }
      uVar2 = param_1 + ~uVar3;
      param_1 = uVar3;
      if (bVar4) {
        iVar5 = iVar1 + 1;
        param_1 = uVar2;
      }
    } while (0 < (int)param_1);
  }
  return iVar5;
}

