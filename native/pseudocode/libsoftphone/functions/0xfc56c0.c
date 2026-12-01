// rea decompile_all
// name: FUN_00fc56c0
// address: 0xfc56c0
// body: available
// range: 0xfc56c0-0xfc57d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fc56c0(long param_1,undefined8 param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  lVar4 = *(long *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x28);
  uVar1 = *(uint *)(param_1 + 0x2c);
  lVar5 = *(long *)(lVar4 + 0x18);
  *(undefined1 *)(param_1 + 0xa1) = 1;
  *(undefined1 *)(param_1 + 0x4e) = *(undefined1 *)(lVar5 + 0x71);
  if (0 < iVar3) {
    lVar7 = 0;
    uVar6 = 0;
    uVar2 = *(ushort *)(lVar5 + 0x72);
    while( true ) {
      if (((uVar2 & 1) == 0) && (uVar6 != 1)) {
        iVar3 = FUN_010493ec(param_1,uVar6 & 0xffffffff,param_2);
        if (iVar3 != 0) {
          FUN_00fea454(*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar7 + 0x18));
          goto LAB_00fc57b0;
        }
        iVar3 = *(int *)(param_1 + 0x28);
        lVar4 = *(long *)(param_1 + 0x20);
      }
      uVar6 = uVar6 + 1;
      if ((long)iVar3 <= (long)uVar6) break;
      lVar5 = lVar4 + lVar7;
      lVar7 = lVar7 + 0x20;
      uVar2 = *(ushort *)(*(long *)(lVar5 + 0x38) + 0x72);
    }
  }
  if (((*(ushort *)(*(long *)(lVar4 + 0x38) + 0x72) & 1) == 0) &&
     (iVar3 = FUN_010493ec(param_1,1,param_2), iVar3 != 0)) {
LAB_00fc57b0:
    FUN_00fea454(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x38));
    *(undefined1 *)(param_1 + 0xa1) = 0;
  }
  else {
    iVar3 = 0;
    *(undefined1 *)(param_1 + 0xa1) = 0;
    if ((uVar1 >> 1 & 1) == 0) {
      iVar3 = 0;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffd;
    }
  }
  return iVar3;
}

