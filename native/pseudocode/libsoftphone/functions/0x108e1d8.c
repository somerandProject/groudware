// rea decompile_all
// name: FUN_0108e1d8
// address: 0x108e1d8
// body: available
// range: 0x108e1d8-0x108e2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0108e1d8(long *param_1,undefined8 *param_2,int param_3,undefined8 *param_4,ulong param_5)

{
  undefined **ppuVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  ulong uVar8;
  byte *pbVar9;
  int local_68;
  int iStack_64;
  long local_60;
  int local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar4 = (int)param_1[1];
  iVar5 = *(int *)(param_2 + 1) * 2;
  iVar2 = iVar5;
  if (iVar5 < 2) {
    iVar2 = 1;
  }
  iVar6 = 0;
  if (param_3 != 0) {
    iVar6 = (iVar2 + -1) / param_3;
  }
  FUN_0121cf68(param_1,iVar5 + iVar4 + iVar6 * *(int *)(param_4 + 1),0);
  uStack_48 = param_4[1];
  local_50 = *param_4;
  local_60 = *param_1 + (long)iVar4;
  local_58 = (int)param_1[1] - iVar4;
  pbVar9 = (byte *)*param_2;
  uVar3 = *(uint *)(param_2 + 1);
  uVar8 = (ulong)uVar3;
  ppuVar1 = &PTR_s_0123456789ABCDEF_013f2498;
  if ((param_5 & 1) != 0) {
    ppuVar1 = &PTR_s_0123456789abcdef_013f24a0;
  }
  puVar7 = (undefined4 *)*ppuVar1;
  local_68 = param_3;
  iStack_64 = param_3;
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 0108e280 to 0108e28b has its CatchHandler @ 0108e2e0 */
    __strlen_chk(puVar7,0xffffffffffffffff);
  }
  if (uVar3 != 0) {
    do {
      FUN_0108e490(&local_68,*(undefined1 *)((long)puVar7 + (ulong)(*pbVar9 >> 4)),
                   *(undefined1 *)((long)puVar7 + ((ulong)*pbVar9 & 0xf)));
      uVar8 = uVar8 - 1;
      pbVar9 = pbVar9 + 1;
    } while (uVar8 != 0);
  }
  return param_1;
}

