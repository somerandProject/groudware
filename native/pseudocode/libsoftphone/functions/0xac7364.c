// rea decompile_all
// name: FUN_00ac7364
// address: 0xac7364
// body: available
// range: 0xac7364-0xac747f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac7364(long param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  char *local_50;
  undefined4 local_48;
  
  FUN_00ac7198();
  pcVar4 = *(char **)(param_1 + 8);
  if (*pcVar4 == '\0') {
LAB_00ac73a8:
    if ((pcVar4[1] == '\0') || (lVar1 = FUN_01237304(), lVar1 - *(long *)(pcVar4 + 8) < 2))
    goto LAB_00ac73ec;
  }
  else {
    lVar1 = FUN_01237304();
    if (lVar1 - *(long *)(pcVar4 + 8) < 0x2e) {
      pcVar4 = *(char **)(param_1 + 8);
      goto LAB_00ac73a8;
    }
  }
  local_48 = 0x2b;
  local_50 = "AgentWithPush::purgeSipisMessages: purging\n";
  FUN_00c30fe4(&local_50);
  FUN_00a94b08(*(undefined8 *)(param_1 + 8),0);
LAB_00ac73ec:
  plVar3 = *(long **)(param_1 + 0x18);
  if (0 < (int)plVar3[1]) {
    lVar1 = 0;
    lVar5 = 0x10;
    do {
      lVar6 = *plVar3;
      if (*(int *)(lVar6 + lVar5) == 2) {
        plVar3 = (long *)FUN_00906d14(*(long *)(param_1 + 0x28) + 0x358,lVar6 + lVar5 + 8);
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 0xa0))();
          uVar2 = FUN_00902a14();
          if ((uVar2 & 1) == 0) goto LAB_00ac7410;
        }
        *(undefined4 *)(lVar6 + lVar5) = 4;
      }
LAB_00ac7410:
      plVar3 = *(long **)(param_1 + 0x18);
      lVar1 = lVar1 + 1;
      lVar5 = lVar5 + 0x50;
    } while (lVar1 < (int)plVar3[1]);
  }
  return;
}

