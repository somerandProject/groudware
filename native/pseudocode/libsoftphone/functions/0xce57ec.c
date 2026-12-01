// rea decompile_all
// name: FUN_00ce57ec
// address: 0xce57ec
// body: available
// range: 0xce57ec-0xce58ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce57ec(undefined8 *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  char *local_30;
  undefined4 local_28;
  
  lVar6 = *param_2;
  if (*(int *)(lVar6 + -4) != 0) {
    FUN_013a0a00(1,lVar6 + -8);
  }
  plVar3 = (long *)*param_1;
  if (*(int *)((long)plVar3 + -4) == 8) {
    if (*plVar3 == 0x6c616e7265747865) {
      local_28 = 6;
      local_30 = "anchor";
      goto LAB_00ce588c;
    }
  }
  else if ((*(int *)((long)plVar3 + -4) == 5) &&
          ((int)*plVar3 == 0x72746e65 && *(char *)((long)plVar3 + 4) == 'y')) {
    local_28 = 3;
    local_30 = "uri";
    goto LAB_00ce588c;
  }
  local_28 = 4;
  local_30 = "name";
LAB_00ce588c:
                    /* try { // try from 00ce5894 to 00ce589f has its CatchHandler @ 00ce58f0 */
  lVar2 = FUN_008ad5b4(param_1 + 4,&local_30);
  lVar4 = *(long *)(lVar2 + 8);
  *(long *)(lVar2 + 8) = lVar6;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  return;
}

