// rea decompile_all
// name: FUN_009cd818
// address: 0x9cd818
// body: available
// range: 0x9cd818-0x9cd8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9cd8d0 to 0x8f9b0c FUN_008f9b0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009cd818(long param_1,undefined8 *param_2)

{
  undefined4 *__s1;
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  void *__s2;
  long lVar7;
  ulong uVar8;
  
  uVar1 = *(uint *)(param_1 + 0x98);
  if (uVar1 != 0) {
    lVar7 = 0;
    uVar8 = 0;
    __s2 = (void *)*param_2;
    iVar2 = *(int *)(param_2 + 1);
    do {
      puVar4 = (undefined8 *)FUN_00999db8(*(undefined8 *)(*(long *)(param_1 + 0x90) + uVar8 * 8));
      puVar6 = (undefined4 *)*puVar4;
      __s1 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        __s1 = puVar6;
      }
      if ((puVar6[-1] == iVar2) &&
         ((iVar2 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar2), iVar3 == 0)))) {
        if ((int)uVar8 == -1) {
          return 0;
        }
        if (*(long *)(*(long *)(param_1 + 0x90) + (lVar7 >> 0x1d)) == 0) {
          return 0;
        }
        uVar5 = FUN_008f9b0c();
        return uVar5;
      }
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 0x100000000;
    } while (uVar1 != uVar8);
  }
  return 0;
}

