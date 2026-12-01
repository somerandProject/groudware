// rea decompile_all
// name: FUN_00eed838
// address: 0xeed838
// body: available
// range: 0xeed838-0xeed917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eed838(short param_1,char param_2,uint *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  char *pcVar12;
  
  puVar4 = &DAT_002dfdba;
  puVar5 = &DAT_002dfd8e;
  if (param_5 != 4) {
    puVar4 = &DAT_002dfd72;
    puVar5 = &LAB_002dfd6c;
  }
  if (param_4 != 8) {
    puVar5 = puVar4;
  }
  if (0 < (int)param_5) {
    lVar6 = 0xb;
    if (param_5 != 4) {
      lVar6 = 3;
    }
    uVar10 = -(param_4 >> 0xf & 1) & 0xfffe0000 | (param_4 & 0xffff) << 1;
    lVar7 = 0x22;
    if (param_5 != 4) {
      lVar7 = 0xc;
    }
    uVar9 = ((int)(short)param_4 + (short)param_4 * 8) * 2;
    if (param_4 != 8) {
      lVar6 = lVar7;
    }
    uVar11 = (ulong)param_5;
    pcVar12 = puVar5 + param_2;
    if ((int)uVar9 < (int)uVar10) {
      do {
        cVar8 = *pcVar12;
        pcVar12 = pcVar12 + lVar6;
        uVar1 = uVar10 + (int)param_1 + (int)cVar8;
        uVar2 = uVar9;
        if ((int)uVar9 <= (int)uVar1) {
          uVar2 = uVar1;
        }
        uVar3 = uVar10;
        if ((int)uVar1 <= (int)uVar10) {
          uVar3 = uVar2;
        }
        uVar11 = uVar11 - 1;
        *param_3 = uVar3;
        param_3 = param_3 + 1;
      } while (uVar11 != 0);
    }
    else {
      do {
        cVar8 = *pcVar12;
        pcVar12 = pcVar12 + lVar6;
        uVar1 = uVar10 + (int)param_1 + (int)cVar8;
        uVar2 = uVar10;
        if ((int)uVar10 <= (int)uVar1) {
          uVar2 = uVar1;
        }
        uVar3 = uVar9;
        if ((int)uVar1 <= (int)uVar9) {
          uVar3 = uVar2;
        }
        uVar11 = uVar11 - 1;
        *param_3 = uVar3;
        param_3 = param_3 + 1;
      } while (uVar11 != 0);
    }
  }
  return;
}

