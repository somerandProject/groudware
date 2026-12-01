// rea decompile_all
// name: FUN_00ebc5f0
// address: 0xebc5f0
// body: available
// range: 0xebc5f0-0xebc753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ebc5f0(long param_1)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  char *local_70;
  undefined4 local_68;
  
  iVar9 = *(int *)(param_1 + 0x18);
  if (iVar9 == 0) {
    iVar9 = 0;
    iVar8 = 0;
  }
  else {
    lVar4 = (long)iVar9 * 8;
    iVar8 = 0;
    do {
      lVar4 = lVar4 + -8;
      plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x10) + lVar4) + 0x10);
      local_70 = "p2p:transport";
      local_68 = 0xd;
      uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
      if ((int)uVar2 < 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = *(long *)(*plVar1 + (ulong)uVar2 * 8);
      }
      local_70 = "iudp:transport";
      local_68 = 0xe;
      uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
      if ((int)uVar2 < 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = *(long *)(*plVar1 + (ulong)uVar2 * 8);
      }
      local_70 = "rudp:transport";
      local_68 = 0xe;
      uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
      if ((int)uVar2 < 0) {
        lVar5 = 0;
        if (lVar6 != 0) goto LAB_00ebc6f8;
LAB_00ebc704:
        if (((lVar7 != 0) && (uVar3 = FUN_00ec7340(lVar7), (uVar3 & 1) != 0)) || (lVar5 != 0))
        goto LAB_00ebc644;
      }
      else {
        lVar5 = *(long *)(*plVar1 + (ulong)uVar2 * 8);
        if (lVar6 == 0) goto LAB_00ebc704;
LAB_00ebc6f8:
        uVar3 = FUN_00ec6e94(lVar6);
        if ((uVar3 & 1) == 0) goto LAB_00ebc704;
LAB_00ebc644:
        iVar8 = iVar8 + 1;
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    iVar9 = *(int *)(param_1 + 0x18);
  }
  return iVar8 == iVar9;
}

