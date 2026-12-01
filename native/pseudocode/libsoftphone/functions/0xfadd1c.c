// rea decompile_all
// name: WebRtcSpl_ComplexBitReverse
// address: 0xfadd1c
// body: available
// range: 0xfadd1c-0xfaddf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void WebRtcSpl_ComplexBitReverse(long param_1,uint param_2)

{
  short *psVar1;
  undefined2 *puVar2;
  ulong uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  
  if (param_2 - 7 < 2) {
    uVar6 = 0;
    puVar2 = &DAT_002fdf92;
    if (param_2 != 8) {
      puVar2 = &DAT_002fdeb2;
    }
    uVar3 = 0xf0;
    if (param_2 != 8) {
      uVar3 = 0x70;
    }
    do {
      psVar1 = puVar2 + uVar6;
      uVar6 = uVar6 + 2;
      lVar9 = (long)*psVar1 * 4;
      lVar8 = (long)psVar1[1] * 4;
      uVar4 = *(undefined4 *)(param_1 + lVar9);
      *(undefined4 *)(param_1 + lVar9) = *(undefined4 *)(param_1 + lVar8);
      *(undefined4 *)(param_1 + lVar8) = uVar4;
    } while (uVar6 < uVar3);
  }
  else {
    uVar5 = 1 << (ulong)(param_2 & 0x1f);
    if (1 < (int)uVar5) {
      uVar7 = 0;
      uVar6 = 1;
      do {
        uVar10 = uVar5;
        do {
          uVar10 = (int)uVar10 >> 1;
        } while ((int)((uVar5 - 1) - uVar7) < (int)uVar10);
        uVar7 = (uVar10 - 1 & uVar7) + uVar10;
        if ((long)uVar6 < (long)(int)uVar7) {
          lVar8 = (long)(int)uVar7 * 4;
          uVar4 = *(undefined4 *)(param_1 + uVar6 * 4);
          *(undefined4 *)(param_1 + uVar6 * 4) = *(undefined4 *)(param_1 + lVar8);
          *(undefined4 *)(param_1 + lVar8) = uVar4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar5);
    }
  }
  return;
}

