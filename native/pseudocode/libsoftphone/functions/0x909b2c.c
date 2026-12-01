// rea decompile_all
// name: FUN_00909b2c
// address: 0x909b2c
// body: available
// range: 0x909b2c-0x909d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00909b2c(long param_1,ulong *param_2,undefined8 param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long *plVar11;
  undefined1 *local_60;
  undefined8 uStack_58;
  
  uVar8 = *(uint *)(param_1 + 0x70);
  uVar7 = *param_2;
  uVar5 = 0;
  if (0 < (int)uVar8) {
    uVar9 = uVar8;
    do {
      uVar4 = uVar9 >> 1;
      uVar1 = uVar9 + ~uVar4;
      uVar10 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar4 + uVar5) * 8) + 8)
      ;
      pcVar2 = &DAT_002cdcd4;
      if (uVar7 <= uVar10) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar10 != uVar7) {
        pcVar3 = pcVar2;
      }
      uVar9 = uVar4;
      if (*pcVar3 < '\0') {
        uVar5 = uVar4 + uVar5 + 1;
        uVar9 = uVar1;
      }
    } while (0 < (int)uVar9);
  }
  if (uVar5 == uVar8) {
    return 0;
  }
  plVar11 = *(long **)(*(long *)(param_1 + 0x68) + (long)(int)uVar5 * 8);
  pcVar2 = &DAT_002cdcd4;
  if (uVar7 <= (ulong)plVar11[1]) {
    pcVar2 = "\x01";
  }
  pcVar3 = "";
  if (plVar11[1] != uVar7) {
    pcVar3 = pcVar2;
  }
  if (*pcVar3 != '\0') {
    return 0;
  }
  FUN_0090980c(param_1);
  uVar5 = *(uint *)(param_1 + 0x70);
  uVar7 = plVar11[0x4d];
  if ((int)uVar5 < 1) {
    uVar8 = 0;
    if (uVar5 == 0) goto LAB_00909c54;
  }
  else {
    uVar8 = 0;
    uVar9 = uVar5;
    do {
      uVar4 = uVar9 >> 1;
      uVar1 = uVar9 + ~uVar4;
      uVar10 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar4 + uVar8) * 8) + 8)
      ;
      pcVar2 = &DAT_002cdcd4;
      if (uVar7 <= uVar10) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar10 != uVar7) {
        pcVar3 = pcVar2;
      }
      uVar9 = uVar4;
      if (*pcVar3 < '\0') {
        uVar8 = uVar4 + uVar8 + 1;
        uVar9 = uVar1;
      }
    } while (0 < (int)uVar9);
    if (uVar8 == uVar5) {
LAB_00909c54:
      lVar6 = 0;
      goto LAB_00909c8c;
    }
  }
  lVar6 = *(long *)(*(long *)(param_1 + 0x68) + (long)(int)uVar8 * 8);
  pcVar2 = &DAT_002cdcd4;
  if (uVar7 <= *(ulong *)(lVar6 + 8)) {
    pcVar2 = "\x01";
  }
  pcVar3 = "";
  if (*(ulong *)(lVar6 + 8) != uVar7) {
    pcVar3 = pcVar2;
  }
  if (*pcVar3 != '\0') {
    lVar6 = 0;
  }
LAB_00909c8c:
  uVar7 = (**(code **)(*plVar11 + 200))(plVar11,param_3,lVar6);
  if ((uVar7 & 1) == 0) {
    return 0;
  }
  plVar11 = *(long **)(DAT_014693a0 + 0x7e8);
  uVar5 = FUN_00906608(param_1,param_2);
  if (((int)uVar5 < 0) || (*(int *)(param_1 + 0x90) <= (int)uVar5)) {
    local_60 = (undefined1 *)((long)&uStack_58 + 4);
    uStack_58 = 0;
  }
  else {
    FUN_0121c350(&local_60,*(long *)(param_1 + 0x88) + (ulong)uVar5 * 0x20,0,0x7fffffff);
  }
                    /* try { // try from 00909d24 to 00909d33 has its CatchHandler @ 00909d44 */
  (**(code **)(*plVar11 + 0xd0))(plVar11,&local_60,1);
  FUN_0121c4d4(&local_60);
  return 1;
}

