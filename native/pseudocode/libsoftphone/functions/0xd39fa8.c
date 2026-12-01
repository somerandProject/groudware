// rea decompile_all
// name: FUN_00d39fa8
// address: 0xd39fa8
// body: available
// range: 0xd39fa8-0xd3a0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d39fa8(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  uVar1 = *(uint *)(param_1 + 2);
  uVar2 = *(uint *)((long)param_1 + 0x14);
  uVar3 = *(uint *)(param_1 + 1);
  uVar5 = uVar2 - uVar1;
  if (uVar5 == uVar3) {
    if (uVar5 != 0) {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = uVar1 / uVar5;
      }
      uVar6 = *param_2;
      *param_2 = 0;
      iVar4 = uVar1 - uVar2 * uVar5;
      *(int *)(param_1 + 2) = iVar4;
      *(uint *)((long)param_1 + 0x14) = iVar4 + uVar5;
      if ((int)uVar5 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00d39ff8 to 00d3a083 has its CatchHandler @ 00d3a0dc */
        FUN_00d57d30(param_1,iVar4,0,uVar6,1);
      }
      else {
        FUN_00d57b90(param_1,iVar4,0,uVar6,1);
      }
      FUN_00cc30d4(0);
      param_1[2] = CONCAT44((int)((ulong)param_1[2] >> 0x20) + 1,(int)param_1[2] + 1);
      goto LAB_00d3a09c;
    }
    iVar4 = *(int *)((long)param_1 + 0xc);
    uVar6 = *param_2;
    *param_2 = 0;
    if (iVar4 == 0) {
                    /* try { // try from 00d3a0bc to 00d3a0d3 has its CatchHandler @ 00d3a0d8 */
      FUN_00d57b90(param_1,0,0,uVar6,1);
    }
    else {
      *(undefined8 *)*param_1 = uVar6;
      *(undefined4 *)(param_1 + 1) = 1;
    }
  }
  else {
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = uVar2 / uVar3;
    }
    uVar6 = *param_2;
    *param_2 = 0;
    uVar2 = uVar2 - uVar1 * uVar3;
    uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    FUN_00cc30d4(*(undefined8 *)(*param_1 + uVar7));
    *(undefined8 *)(*param_1 + uVar7) = uVar6;
  }
  FUN_00cc30d4(0);
LAB_00d3a09c:
  *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
  return param_1;
}

