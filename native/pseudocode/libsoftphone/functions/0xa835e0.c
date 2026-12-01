// rea decompile_all
// name: FUN_00a835e0
// address: 0xa835e0
// body: available
// range: 0xa835e0-0xa836d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a835e0(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined4 *__s1;
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  void *__s2;
  ulong uVar7;
  long lVar8;
  
  iVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  do {
    lVar2 = param_2[1];
    lVar8 = *param_2;
    uVar5 = (int)lVar2 - iVar4;
    if (uVar5 != 0) {
      uVar7 = 0;
      piVar6 = (int *)(lVar8 + (long)iVar4 * 0x28 + 0x10);
      __s2 = (void *)*param_3;
      iVar1 = *(int *)(param_3 + 1);
      do {
        __s1 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar6 + -2) != (undefined4 *)0x0) {
          __s1 = *(undefined4 **)(piVar6 + -2);
        }
        if ((*piVar6 == iVar1) &&
           ((iVar1 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar1), iVar3 == 0)))) {
          uVar5 = (uint)uVar7;
          break;
        }
        uVar7 = uVar7 + 1;
        piVar6 = piVar6 + 10;
      } while (uVar5 != uVar7);
    }
    iVar1 = uVar5 + iVar4;
    if (iVar1 == (int)lVar2) {
      return;
    }
    iVar4 = iVar1 + 1;
                    /* try { // try from 00a836a8 to 00a836af has its CatchHandler @ 00a836d4 */
    FUN_00a836e8(param_1,lVar8 + (long)iVar1 * 0x28);
  } while( true );
}

