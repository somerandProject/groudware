// rea decompile_all
// name: FUN_00d7c334
// address: 0xd7c334
// body: available
// range: 0xd7c334-0xd7c4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7c334(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puStack_80;
  int local_78;
  long local_70;
  int local_68;
  
  iVar3 = *(int *)(param_1 + 0x48);
  iVar2 = (iVar3 + 2) / 3;
  if (iVar3 != 0) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      while ((iVar6 + iVar7) * -0x55555555 + 0x2aaaaaaaU < 0x55555555) {
        local_78 = iVar3 - iVar7;
        local_68 = iVar3 - (int)((long)iVar7 + 1);
        puStack_80 = (undefined8 *)(*(long *)(param_1 + 0x40) + (long)iVar7 * 8);
        local_70 = *(long *)(param_1 + 0x40) + ((long)iVar7 + 1) * 8;
        uVar5 = *puStack_80;
        FUN_00d7b8dc(&puStack_80,&local_70);
        iVar1 = *(int *)(param_1 + 0x58);
        iVar3 = *(int *)(param_1 + 0x48) + -1;
        *(int *)(param_1 + 0x48) = iVar3;
        if (iVar1 == *(int *)(param_1 + 0x5c)) {
                    /* try { // try from 00d7c434 to 00d7c447 has its CatchHandler @ 00d7c4a4 */
          FUN_00d7d290(param_1 + 0x50,(long)iVar1,0,uVar5,1);
          iVar3 = *(int *)(param_1 + 0x48);
        }
        else {
          *(undefined8 *)(*(long *)(param_1 + 0x50) + (long)iVar1 * 8) = uVar5;
          *(int *)(param_1 + 0x58) = iVar1 + 1;
        }
        iVar6 = iVar6 + 1;
        if (iVar3 == iVar7) goto LAB_00d7c470;
      }
      lVar4 = *(long *)(*(long *)(param_1 + 0x40) + (long)iVar7 * 8);
      iVar7 = iVar7 + 1;
      *(int *)(lVar4 + 0x20) = (iVar2 - iVar6) + *(int *)(lVar4 + 0x20);
    } while (iVar3 != iVar7);
  }
LAB_00d7c470:
  lVar4 = *(long *)(param_1 + 0x30);
  if (lVar4 != 0) {
    *(int *)(lVar4 + 0x20) = *(int *)(lVar4 + 0x20) + iVar2;
  }
  return;
}

