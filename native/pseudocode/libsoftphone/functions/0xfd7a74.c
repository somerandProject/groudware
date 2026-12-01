// rea decompile_all
// name: FUN_00fd7a74
// address: 0xfd7a74
// body: available
// range: 0xfd7a74-0xfd7bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd7a74(undefined1 *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auStack_70 [22];
  ushort local_5a;
  int local_34;
  
  uVar7 = *(undefined8 *)(param_1 + 0x48);
  uVar4 = *param_1;
  uVar2 = *(undefined4 *)(param_1 + 0x70);
  local_34 = FUN_00fcf99c();
  if (local_34 == 0) {
    uVar5 = *(ushort *)(param_1 + 0x12);
    if ((ulong)uVar5 != 0) {
      lVar8 = 0;
      iVar6 = 0;
      while( true ) {
        puVar1 = (uint *)(*(long *)(param_1 + 0x50) +
                         (ulong)(CONCAT11(*(undefined1 *)(*(long *)(param_1 + 0x60) + lVar8),
                                          ((undefined1 *)(*(long *)(param_1 + 0x60) + lVar8))[1]) &
                                *(ushort *)(param_1 + 0x14)));
        if (iVar6 == 0) {
          FUN_00fd60ac(param_1,puVar1,auStack_70);
          if ((ulong)local_5a != 0) {
            uVar3 = *(uint *)((long)puVar1 + (ulong)local_5a);
            uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
            FUN_00fd7bac(*(undefined8 *)(param_1 + 0x48),uVar3 >> 0x10 | uVar3 << 0x10,3,
                         *(undefined4 *)(param_1 + 0x70),&local_34);
          }
        }
        if (param_1[5] == '\0') {
          uVar3 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
          FUN_00fd7bac(uVar7,uVar3 >> 0x10 | uVar3 << 0x10,5,uVar2,&local_34);
        }
        if ((ulong)uVar5 * 2 + -2 == lVar8) break;
        lVar8 = lVar8 + 2;
        iVar6 = local_34;
      }
    }
    if (param_1[5] == '\0') {
      uVar3 = *(uint *)((ulong)(byte)param_1[6] + *(long *)(param_1 + 0x50) + 8);
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      FUN_00fd7bac(uVar7,uVar3 >> 0x10 | uVar3 << 0x10,5,uVar2,&local_34);
    }
  }
  *param_1 = uVar4;
  return local_34;
}

