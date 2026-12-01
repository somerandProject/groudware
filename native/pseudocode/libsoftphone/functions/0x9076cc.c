// rea decompile_all
// name: FUN_009076cc
// address: 0x9076cc
// body: available
// range: 0x9076cc-0x9077cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009076cc(long *param_1,long *param_2,uint *param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  
  uVar4 = *(uint *)(param_1 + 1);
  uVar9 = 0;
  if (0 < (int)uVar4) {
    uVar7 = uVar4;
    do {
      uVar5 = uVar7 >> 1;
      uVar1 = uVar7 + ~uVar5;
      uVar8 = *(ulong *)(*(long *)(*param_1 + (long)(int)(uVar5 + uVar9) * 8) + 8);
      pcVar2 = &DAT_002cdcd4;
      if (*(ulong *)(*param_2 + 8) <= uVar8) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar8 != *(ulong *)(*param_2 + 8)) {
        pcVar3 = pcVar2;
      }
      uVar7 = uVar5;
      if (*pcVar3 < '\0') {
        uVar9 = uVar5 + uVar9 + 1;
        uVar7 = uVar1;
      }
    } while (0 < (int)uVar7);
  }
  if (uVar9 != uVar4) {
    uVar8 = *(ulong *)(*(long *)(*param_1 + (long)(int)uVar9 * 8) + 8);
    pcVar2 = &DAT_002cdcd4;
    if (*(ulong *)(*param_2 + 8) <= uVar8) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (uVar8 != *(ulong *)(*param_2 + 8)) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 == '\0') {
      uVar6 = 0;
      goto joined_r0x009077ac;
    }
  }
  if ((int)uVar4 < *(int *)((long)param_1 + 0xc)) {
    FUN_00910cc4(param_1,uVar9,0);
  }
  else {
    FUN_00910e00(param_1,uVar9,0);
  }
  uVar6 = 1;
joined_r0x009077ac:
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar9;
  }
  return uVar6;
}

