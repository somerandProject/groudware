// rea decompile_all
// name: FUN_00ad19c4
// address: 0xad19c4
// body: available
// range: 0xad19c4-0xad1aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ad19c4(long *param_1,long *param_2)

{
  undefined4 *__s1;
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  iVar1 = (int)param_1[1];
  if (iVar1 == (int)param_2[1]) {
    lVar3 = (long)iVar1 * 0x58;
    lVar6 = (long)iVar1 + 1;
    while( true ) {
      lVar3 = lVar3 + -0x58;
      lVar6 = lVar6 + -1;
      if (lVar6 == 0) {
        return 1;
      }
      lVar8 = *param_1;
      lVar7 = *param_2;
      puVar4 = *(undefined4 **)(lVar8 + lVar3);
      puVar5 = *(undefined4 **)(lVar7 + lVar3);
      iVar1 = *(int *)((undefined8 *)(lVar8 + lVar3) + 1);
      __s1 = &DAT_002bc31a;
      if (puVar4 != (undefined4 *)0x0) {
        __s1 = puVar4;
      }
      puVar4 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        puVar4 = puVar5;
      }
      if ((iVar1 != *(int *)((undefined8 *)(lVar7 + lVar3) + 1)) ||
         ((iVar1 != 0 && (iVar1 = memcmp(__s1,puVar4,(long)iVar1), iVar1 != 0)))) break;
      uVar2 = FUN_009fa6cc(lVar8 + lVar3 + 0x10,lVar7 + lVar3 + 0x10);
      if ((uVar2 & 1) == 0) {
        return 0;
      }
      if (*(int *)(lVar8 + lVar3 + 0x48) != *(int *)(lVar7 + lVar3 + 0x48)) {
        return 0;
      }
      if (*(int *)(lVar8 + lVar3 + 0x4c) != *(int *)(lVar7 + lVar3 + 0x4c)) {
        return 0;
      }
      if (*(int *)(lVar8 + lVar3 + 0x50) != *(int *)(lVar7 + lVar3 + 0x50)) {
        return 0;
      }
      if (*(int *)(lVar8 + lVar3 + 0x54) != *(int *)(lVar7 + lVar3 + 0x54)) {
        return 0;
      }
    }
  }
  return 0;
}

