// rea decompile_all
// name: FUN_007765a4
// address: 0x7765a4
// body: available
// range: 0x7765a4-0x7766c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007765a4(undefined8 *param_1)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  void *local_30;
  undefined8 local_28;
  
  local_30 = (void *)0x0;
  local_28 = 0;
  if (*(int *)(param_1 + 1) == 0) {
LAB_00776678:
                    /* try { // try from 00776678 to 0077668f has its CatchHandler @ 007766c8 */
    lVar3 = FUN_00c52b58();
    (**(code **)(**(long **)(lVar3 + 0x30) + 0x50))(*(long **)(lVar3 + 0x30),&local_30);
    uVar2 = local_28._4_4_;
    lVar3 = (long)(int)local_28._4_4_;
    local_28 = (ulong)local_28._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_30,0,lVar3 << 3);
    }
    if (local_30 != (void *)0x0) {
      operator_delete__(local_30);
    }
    return;
  }
  puVar8 = (ulong *)*param_1;
  uVar7 = 0;
  puVar1 = puVar8 + *(int *)(param_1 + 1);
  do {
    uVar5 = *puVar8;
    iVar6 = (int)uVar7;
    if (iVar6 < 1) {
      iVar4 = 0;
      if (iVar6 != 0) goto LAB_00776624;
LAB_00776634:
      if (iVar6 < (int)local_28._4_4_) {
                    /* try { // try from 00776640 to 00776663 has its CatchHandler @ 007766cc */
        FUN_006b1b58(&local_30,iVar4,0,uVar5,1);
      }
      else {
        FUN_006b1ea4(&local_30,iVar4,0,uVar5,1);
      }
    }
    else {
      iVar4 = 0;
      do {
        uVar2 = (uint)(uVar7 >> 1);
        if (*(ulong *)((long)local_30 + (long)(int)(uVar2 + iVar4) * 8) < uVar5) {
          iVar4 = uVar2 + iVar4 + 1;
          uVar2 = (int)uVar7 + ~uVar2;
        }
        uVar7 = (ulong)uVar2;
      } while (0 < (int)uVar2);
      if (iVar4 == iVar6) goto LAB_00776634;
LAB_00776624:
      if (*(ulong *)((long)local_30 + (long)iVar4 * 8) != uVar5) goto LAB_00776634;
    }
    puVar8 = puVar8 + 1;
    if (puVar8 == puVar1) goto LAB_00776678;
    uVar7 = local_28 & 0xffffffff;
  } while( true );
}

