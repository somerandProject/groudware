// rea decompile_all
// name: FUN_00ac7198
// address: 0xac7198
// body: available
// range: 0xac7198-0xac7343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac7198(long param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  bool bVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined4 *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  plVar6 = *(long **)(param_1 + 0x18);
  uVar3 = *(uint *)(plVar6 + 1);
  if ((int)uVar3 < 1) {
    return;
  }
  lVar8 = 0;
  bVar7 = false;
  iVar9 = -uVar3;
  lVar10 = (ulong)uVar3 * 0x50;
  do {
    lVar2 = (ulong)uVar3 + lVar8;
    lVar12 = *plVar6;
    uVar11 = (ulong)((int)lVar2 - 1);
    uVar4 = *(uint *)(lVar12 + uVar11 * 0x50 + 0x10);
    if ((uVar4 < 5 && (1 << (ulong)(uVar4 & 0x1f) & 0x1aU) != 0) &&
       (lVar5 = FUN_01237304(), 0x2d < lVar5 - *(long *)(lVar12 + uVar11 * 0x50 + 0x40))) {
      local_90 = "AgentWithPush::purgeCalls: purging call %{}\n";
      local_88 = 0x2c;
      FUN_00652d10(&local_80,&local_90,lVar12 + uVar11 * 0x50 + 0x30);
      local_70 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        local_70 = local_80;
      }
      local_68 = local_78;
                    /* try { // try from 00ac7290 to 00ac7297 has its CatchHandler @ 00ac7350 */
      FUN_00c30fe4(&local_70);
      FUN_0121c4d4(&local_80);
      plVar6 = *(long **)(param_1 + 0x18);
      iVar1 = iVar9 + (int)plVar6[1];
      if (iVar1 + 1 <= iVar1) {
        iVar1 = iVar1 + 1;
      }
      FUN_00ac8d94(*plVar6 + uVar11 * 0x50,*plVar6 + lVar10,iVar1);
      bVar7 = true;
      FUN_00ac87e8(plVar6,1);
      if (lVar2 < 2) goto LAB_00ac72e8;
    }
    else if (lVar2 < 2) {
      if (!bVar7) {
        return;
      }
LAB_00ac72e8:
      FUN_00ac429c(&local_70,*(undefined8 *)(param_1 + 0x18));
      local_a0 = &DAT_002bc31a;
      if (local_70 != (undefined4 *)0x0) {
        local_a0 = local_70;
      }
      local_98 = local_68;
                    /* try { // try from 00ac7314 to 00ac731b has its CatchHandler @ 00ac7344 */
      FUN_00c30fe4(&local_a0);
      FUN_0121c4d4(&local_70);
      return;
    }
    plVar6 = *(long **)(param_1 + 0x18);
    lVar8 = lVar8 + -1;
    iVar9 = iVar9 + 1;
    lVar10 = lVar10 + -0x50;
  } while( true );
}

