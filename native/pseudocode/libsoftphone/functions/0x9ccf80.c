// rea decompile_all
// name: FUN_009ccf80
// address: 0x9ccf80
// body: available
// range: 0x9ccf80-0x9cd077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ccf80(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  
  uVar1 = *(uint *)(param_2 + 0x98);
  *param_1 = 0;
  param_1[1] = 0;
  if (uVar1 != 0) {
    uVar7 = 0;
    do {
      uVar4 = FUN_008f9b0c(*(undefined8 *)(*(long *)(param_2 + 0x90) + uVar7 * 8));
      if ((uVar4 & 1) != 0) {
        uVar2 = *(uint *)(param_1 + 1);
        if ((int)uVar2 < 1) {
          uVar5 = 0;
          if (uVar2 != 0) goto LAB_009cd034;
        }
        else {
          uVar5 = 0;
          uVar6 = uVar2;
          do {
            uVar3 = uVar6 >> 1;
            if ((long)*(int *)(*param_1 + (long)(int)(uVar3 + uVar5) * 4) < (long)uVar7) {
              uVar5 = uVar3 + uVar5 + 1;
              uVar3 = uVar6 + ~uVar3;
            }
            uVar6 = uVar3;
          } while (0 < (int)uVar3);
          if (uVar5 != uVar2) {
LAB_009cd034:
            if (uVar7 == *(uint *)(*param_1 + (long)(int)uVar5 * 4)) goto LAB_009ccfc0;
          }
        }
        if ((int)uVar2 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 009ccfac to 009cd063 has its CatchHandler @ 009cd078 */
          FUN_00789cd4(param_1,uVar5,0,uVar7 & 0xffffffff,1);
        }
        else {
          FUN_00789ebc(param_1,uVar5,0,uVar7 & 0xffffffff,1);
        }
      }
LAB_009ccfc0:
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar1);
  }
  return;
}

