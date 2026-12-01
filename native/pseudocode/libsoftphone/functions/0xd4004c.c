// rea decompile_all
// name: FUN_00d4004c
// address: 0xd4004c
// body: available
// range: 0xd4004c-0xd4019b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d4004c(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long local_70;
  undefined8 local_68;
  
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 00d40078 to 00d4007f has its CatchHandler @ 00d4019c */
  lVar5 = FUN_010fb200(&local_70);
  iVar2 = *(int *)(lVar5 + 8);
  iVar3 = *(int *)(param_2 + 8);
  if ((iVar2 == iVar3) && ((int)local_68 != 0)) {
    lVar5 = (long)(int)local_68 << 6;
    iVar6 = (int)local_68;
    do {
      lVar1 = local_70;
      iVar4 = *(int *)(local_70 + lVar5 + -0x40);
      if (iVar4 == 2) {
        FUN_0121cbc8(param_1 + 0x38,local_70 + lVar5 + -0x38,0,0x7fffffff);
        lVar1 = lVar1 + lVar5;
        uVar8 = *(undefined8 *)(lVar1 + -0x20);
        uVar7 = *(undefined8 *)(lVar1 + -0x28);
        *(undefined8 *)(param_1 + 0x56) = *(undefined8 *)(lVar1 + -0x1a);
        *(undefined8 *)(param_1 + 0x50) = uVar8;
        *(undefined8 *)(param_1 + 0x48) = uVar7;
        FUN_0121cbc8(param_1 + 0x60,lVar1 + -0x10,0,0x7fffffff);
      }
      else if (iVar4 == 1) {
        lVar1 = local_70 + lVar5;
                    /* try { // try from 00d400ec to 00d4015f has its CatchHandler @ 00d401a0 */
        FUN_0121cbc8(param_1,lVar1 + -0x38,0,0x7fffffff);
        uVar8 = *(undefined8 *)(lVar1 + -0x20);
        uVar7 = *(undefined8 *)(lVar1 + -0x28);
        *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(lVar1 + -0x1a);
        *(undefined8 *)(param_1 + 0x18) = uVar8;
        *(undefined8 *)(param_1 + 0x10) = uVar7;
        FUN_0121cbc8(param_1 + 0x28,lVar1 + -0x10,0,0x7fffffff);
      }
      iVar6 = iVar6 + -1;
      lVar5 = lVar5 + -0x40;
    } while (iVar6 != 0);
  }
  FUN_00d4ff80(&local_70);
  return iVar2 == iVar3;
}

