// rea decompile_all
// name: FUN_00906608
// address: 0x906608
// body: available
// range: 0x906608-0x90675f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00906608(long param_1,ulong *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar9 = *(uint *)(param_1 + 0x70);
  uVar6 = *param_2;
  uVar8 = 0;
  if (0 < (int)uVar9) {
    uVar10 = uVar9;
    do {
      uVar4 = uVar10 >> 1;
      uVar1 = uVar10 + ~uVar4;
      uVar5 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar4 + uVar8) * 8) + 8);
      pcVar2 = &DAT_002cdcd4;
      if (uVar6 <= uVar5) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar5 != uVar6) {
        pcVar3 = pcVar2;
      }
      uVar10 = uVar4;
      if (*pcVar3 < '\0') {
        uVar8 = uVar4 + uVar8 + 1;
        uVar10 = uVar1;
      }
    } while (0 < (int)uVar10);
  }
  if (uVar8 != uVar9) {
    uVar5 = *(ulong *)(*(long *)(param_1 + 0x68) + (long)(int)uVar8 * 8);
    pcVar2 = &DAT_002cdcd4;
    if (uVar6 <= *(ulong *)(uVar5 + 8)) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (*(ulong *)(uVar5 + 8) != uVar6) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 == '\0') goto LAB_009066b4;
  }
  uVar5 = FUN_009292d0();
LAB_009066b4:
  if (0 < (int)*(uint *)(param_1 + 0x90)) {
    uVar6 = 0;
    do {
      lVar7 = *(long *)(*(long *)(param_1 + 0x88) + uVar6 * 0x20 + 0x10);
      uVar8 = *(uint *)(lVar7 + 0x10);
      if ((int)uVar8 < 1) {
        uVar9 = 0;
        if (uVar8 != 0) goto LAB_00906738;
      }
      else {
        uVar9 = 0;
        uVar10 = uVar8;
        do {
          uVar1 = uVar10 >> 1;
          if (*(ulong *)(*(long *)(lVar7 + 8) + (long)(int)(uVar1 + uVar9) * 8) < uVar5) {
            uVar9 = uVar1 + uVar9 + 1;
            uVar1 = uVar10 + ~uVar1;
          }
          uVar10 = uVar1;
        } while (0 < (int)uVar1);
        if (uVar9 != uVar8) {
LAB_00906738:
          if (*(ulong *)(*(long *)(lVar7 + 8) + (long)(int)uVar9 * 8) == uVar5) goto LAB_00906750;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != *(uint *)(param_1 + 0x90));
  }
  uVar6 = 0xffffffff;
LAB_00906750:
  return uVar6 & 0xffffffff;
}

