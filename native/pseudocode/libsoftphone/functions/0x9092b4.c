// rea decompile_all
// name: FUN_009092b4
// address: 0x9092b4
// body: available
// range: 0x9092b4-0x909473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009092b4(long param_1,ulong *param_2,undefined8 *param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  long *local_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  long *local_38;
  
  uVar4 = *(uint *)(param_1 + 0x70);
  uVar9 = *param_2;
  uVar10 = 0;
  if (0 < (int)uVar4) {
    uVar11 = uVar4;
    do {
      uVar5 = uVar11 >> 1;
      uVar1 = uVar11 + ~uVar5;
      uVar7 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar5 + uVar10) * 8) + 8)
      ;
      pcVar2 = &DAT_002cdcd4;
      if (uVar9 <= uVar7) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar7 != uVar9) {
        pcVar3 = pcVar2;
      }
      uVar11 = uVar5;
      if (*pcVar3 < '\0') {
        uVar10 = uVar5 + uVar10 + 1;
        uVar11 = uVar1;
      }
    } while (0 < (int)uVar11);
  }
  if (uVar10 != uVar4) {
    plVar12 = *(long **)(*(long *)(param_1 + 0x68) + (long)(int)uVar10 * 8);
    pcVar2 = &DAT_002cdcd4;
    if (uVar9 <= (ulong)plVar12[1]) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (plVar12[1] != uVar9) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 == '\0') goto LAB_00909374;
  }
  plVar12 = (long *)FUN_009292d0();
LAB_00909374:
  iVar6 = (**(code **)(*plVar12 + 0x208))(plVar12);
  if (iVar6 == 3) {
    local_38 = (long *)*param_3;
    *param_3 = 0;
                    /* try { // try from 009093a0 to 009093ab has its CatchHandler @ 009094b4 */
    (**(code **)(*plVar12 + 0x250))(plVar12,&local_38);
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 0x10))();
    }
  }
  else {
    lVar8 = FUN_00907f00(param_1,param_2);
    if (*(int *)(*(long *)(lVar8 + 0x10) + 0x10) == 1) {
      local_48 = (undefined1 *)((long)&uStack_40 + 4);
      uStack_40 = 0;
                    /* try { // try from 00909410 to 0090941b has its CatchHandler @ 00909474 */
      (**(code **)(**(long **)(DAT_014693a0 + 0x7e8) + 0xd0))
                (*(long **)(DAT_014693a0 + 0x7e8),&local_48,0);
      FUN_0121c4d4(&local_48);
    }
    local_50 = (long *)*param_3;
    *param_3 = 0;
                    /* try { // try from 00909438 to 00909443 has its CatchHandler @ 00909488 */
    (**(code **)(*plVar12 + 0x250))(plVar12,&local_50);
    if (local_50 != (long *)0x0) {
      (**(code **)(*local_50 + 0x10))();
    }
  }
  return;
}

