// rea decompile_all
// name: FUN_00c2b950
// address: 0xc2b950
// body: available
// range: 0xc2b950-0xc2baf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c2b950(long param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 auStack_58 [8];
  ulong local_50;
  
  FUN_00f17400(param_3,0x100);
  uVar4 = FUN_00f174cc(param_3);
  uVar5 = FUN_00f173c8(param_3);
  FUN_00f7dc58(auStack_58,uVar4,uVar5,1);
                    /* try { // try from 00c2b9a4 to 00c2b9af has its CatchHandler @ 00c2baf4 */
  FUN_00f7ddbc(auStack_58,param_2);
  while( true ) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
                    /* try { // try from 00c2b9c0 to 00c2b9f7 has its CatchHandler @ 00c2bb00 */
    iVar1 = FUN_00f78940(*(undefined8 *)(param_1 + 0x28));
    if (iVar1 == -1) break;
    uVar2 = FUN_00f7b9c0(iVar1);
    if ((uVar2 & 1) != 0 || 0xfe < local_50) {
      if (local_50 == 0xff) goto LAB_00c2ba14;
      uVar6 = FUN_00f78aec(*(undefined8 *)(param_1 + 0x28));
      if ((uVar6 & 1) == 0) {
        FUN_00f78a1c(*(undefined8 *)(param_1 + 0x28));
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      }
      goto LAB_00c2ba70;
    }
    FUN_00f7ddbc(auStack_58,iVar1);
  }
  if (local_50 == 0xff) {
LAB_00c2ba14:
    do {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
                    /* try { // try from 00c2ba24 to 00c2ba37 has its CatchHandler @ 00c2bafc */
      iVar1 = FUN_00f78940(*(undefined8 *)(param_1 + 0x28));
      if (iVar1 == -1) goto LAB_00c2ba48;
      uVar6 = FUN_00f7b9c0(iVar1);
    } while ((uVar6 & 1) == 0);
                    /* try { // try from 00c2ba40 to 00c2badf has its CatchHandler @ 00c2baf8 */
    uVar6 = FUN_00f78aec(*(undefined8 *)(param_1 + 0x28));
    if ((uVar6 & 1) == 0) {
      FUN_00f78a1c(*(undefined8 *)(param_1 + 0x28));
      param_3 = 0;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
    else {
LAB_00c2ba48:
      param_3 = 0;
    }
  }
  else {
LAB_00c2ba70:
    FUN_00f173d8(param_3,*(undefined4 *)(param_1 + 0x14));
    iVar1 = *(int *)(param_1 + 0x14);
    iVar3 = FUN_00f7e290(auStack_58);
    FUN_00f173e8(param_3,iVar1 + iVar3);
    FUN_00f173f8(param_3,*(undefined8 *)(PTR_PTR_0141b5b0 + 0x40));
    FUN_00f7e2f0(auStack_58);
    FUN_00f1750c(param_3);
  }
  FUN_00f7dd04(auStack_58);
  return param_3;
}

