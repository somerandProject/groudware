// rea decompile_all
// name: FUN_00b1bb88
// address: 0xb1bb88
// body: available
// range: 0xb1bb88-0xb1bd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b1bb88(long *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long local_60;
  int local_58;
  
  if (1 < (int)*(uint *)(param_1 + 1)) {
    iVar3 = (*(uint *)(param_1 + 1) >> 1) - 1;
    do {
      FUN_00b1bd1c(param_1,iVar3,param_2);
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
    lVar5 = param_1[1];
    lVar4 = *param_1;
    uVar2 = (int)lVar5 - 1;
    uVar7 = (ulong)uVar2;
    lVar6 = lVar4 + (long)(int)uVar2 * 0x78;
    FUN_0121c688(lVar4,lVar6);
    FUN_0121c688(lVar4 + 0x10,lVar6 + 0x10);
    FUN_0121c688(lVar4 + 0x20,lVar6 + 0x20);
    FUN_0121c688(lVar4 + 0x30,lVar6 + 0x30);
    FUN_0121c688(lVar4 + 0x40,lVar6 + 0x40);
    uVar1 = *(undefined4 *)(lVar4 + 0x50);
    *(undefined4 *)(lVar4 + 0x50) = *(undefined4 *)(lVar6 + 0x50);
    *(undefined4 *)(lVar6 + 0x50) = uVar1;
    FUN_0121c688(lVar4 + 0x58,lVar6 + 0x58);
    FUN_0121c688(lVar4 + 0x68,lVar6 + 0x68);
    if (2 < (int)lVar5) {
      uVar8 = uVar7 + 1;
      do {
        local_60 = *param_1;
        local_58 = (int)uVar7;
        FUN_00b1bd1c(&local_60,0,param_2);
        lVar5 = *param_1;
        lVar4 = lVar5 + (ulong)((int)uVar8 - 2) * 0x78;
        FUN_0121c688(lVar5,lVar4);
        FUN_0121c688(lVar5 + 0x10,lVar4 + 0x10);
        FUN_0121c688(lVar5 + 0x20,lVar4 + 0x20);
        FUN_0121c688(lVar5 + 0x30,lVar4 + 0x30);
        FUN_0121c688(lVar5 + 0x40,lVar4 + 0x40);
        uVar1 = *(undefined4 *)(lVar5 + 0x50);
        *(undefined4 *)(lVar5 + 0x50) = *(undefined4 *)(lVar4 + 0x50);
        *(undefined4 *)(lVar4 + 0x50) = uVar1;
        FUN_0121c688(lVar5 + 0x58,lVar4 + 0x58);
        FUN_0121c688(lVar5 + 0x68,lVar4 + 0x68);
        uVar8 = uVar8 - 1;
        uVar7 = (ulong)((int)uVar7 - 1);
      } while (2 < uVar8);
    }
  }
  return param_1;
}

