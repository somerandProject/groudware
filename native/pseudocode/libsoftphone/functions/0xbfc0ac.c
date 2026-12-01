// rea decompile_all
// name: FUN_00bfc0ac
// address: 0xbfc0ac
// body: available
// range: 0xbfc0ac-0xbfc22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfc0ac(undefined8 *param_1,undefined8 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulong uVar8;
  long local_138 [2];
  undefined1 auStack_128 [104];
  byte local_c0 [24];
  undefined8 local_a8;
  undefined4 local_a0;
  ulong local_78;
  undefined4 local_70;
  
  puVar3 = operator_new(0x10);
  iVar2 = *(int *)(param_2 + 1);
  *puVar3 = 0;
  puVar3[1] = 0;
  if (iVar2 != 0) {
    param_2 = (undefined8 *)*param_2;
    puVar6 = param_2 + (long)iVar2 * 6;
    do {
      FUN_0108be20(auStack_128);
      local_a0 = *(undefined4 *)(param_2 + 1);
      local_a8 = &DAT_002bc31a;
      if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
        local_a8 = (undefined4 *)*param_2;
      }
      FUN_0108bf14(auStack_128,&local_a8);
      FUN_0108d0a8(local_c0,auStack_128);
                    /* try { // try from 00bfc144 to 00bfc16b has its CatchHandler @ 00bfc240 */
      FUN_0070ea6c(&local_a8,local_c0,1);
      local_70 = 0x10;
      local_78 = (ulong)&local_a8 | 4;
      FUN_0121c414(local_138,&local_78);
      iVar2 = *param_3;
      uVar8 = 0;
      uVar7 = 0;
      uVar5 = 4;
      if (0x10 < iVar2) {
        uVar5 = 8;
      }
      uVar1 = 2;
      if (8 < iVar2) {
        uVar1 = uVar5;
      }
      do {
        FUN_009ad678(local_c0,*(undefined1 *)(local_138[0] + uVar8),0x10);
        uVar8 = uVar8 + 1;
        uVar7 = (uint)local_c0[0] | uVar7 << 4;
      } while (uVar1 != uVar8);
      local_a8 = (undefined4 *)CONCAT44(iVar2,uVar7 >> (ulong)(uVar1 * 4 - iVar2 & 0x1f));
                    /* try { // try from 00bfc1cc to 00bfc1df has its CatchHandler @ 00bfc230 */
      uVar4 = FUN_009a8d40(puVar3,&local_a8);
      FUN_009a8f44(uVar4,param_2 + 4);
      FUN_0121c4d4(local_138);
      FUN_0108be68(auStack_128);
      param_2 = param_2 + 6;
    } while (param_2 != puVar6);
  }
  FUN_009b0e80(puVar3,0);
  *param_1 = puVar3;
  return;
}

