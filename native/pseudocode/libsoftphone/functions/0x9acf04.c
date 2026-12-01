// rea decompile_all
// name: FUN_009acf04
// address: 0x9acf04
// body: available
// range: 0x9acf04-0x9ad077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009acf04(long *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined1 *puStack_30;
  undefined4 local_28;
  undefined1 local_24 [4];
  
  uVar5 = *(uint *)(param_1 + 1);
  uVar3 = *param_2;
  uVar4 = param_2[1];
  if ((int)uVar5 < 1) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    uVar9 = uVar5;
    do {
      uVar7 = uVar9 >> 1;
      iVar2 = uVar7 + uVar10;
      uVar6 = *(uint *)(*param_1 + (long)iVar2 * 0x18 + 4);
      if (uVar6 == uVar4) {
        uVar6 = *(uint *)(*param_1 + (long)iVar2 * 0x18);
        bVar1 = uVar6 != uVar3 && uVar6 < uVar3;
      }
      else {
        bVar1 = (int)uVar6 < (int)uVar4;
      }
      uVar6 = uVar9 + ~uVar7;
      uVar9 = uVar7;
      if (bVar1) {
        uVar10 = iVar2 + 1;
        uVar9 = uVar6;
      }
    } while (0 < (int)uVar9);
  }
  if (((uVar10 == uVar5) ||
      (lVar8 = *param_1, *(uint *)(lVar8 + (long)(int)uVar10 * 0x18 + 4) != uVar4)) ||
     (*(uint *)(lVar8 + (long)(int)uVar10 * 0x18) != uVar3)) {
    local_38 = *(undefined8 *)param_2;
    local_48 = (undefined1 *)((long)&uStack_40 + 4);
    puStack_30 = local_24;
    local_28 = 0;
    uStack_40 = 0;
    local_24[0] = 0;
    FUN_0121c688(&puStack_30,&local_48);
    if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 009ad010 to 009ad03b has its CatchHandler @ 009ad078 */
      FUN_009ad098(param_1,uVar10,0,&local_38);
    }
    else {
      FUN_009ad238(param_1,uVar10,0,&local_38);
    }
    FUN_0121c4d4(&puStack_30);
    FUN_0121c4d4(&local_48);
    lVar8 = *param_1;
  }
  return lVar8 + (long)(int)uVar10 * 0x18 + 8;
}

