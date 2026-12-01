// rea decompile_all
// name: FUN_00f77638
// address: 0xf77638
// body: available
// range: 0xf77638-0xf7775f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f77638(long param_1,long param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_48 [8];
  
  if (param_3 != 0) {
    iVar6 = *(int *)(param_1 + 0x34);
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x40);
      if (iVar6 == iVar5) {
        lVar3 = *(long *)(param_1 + 0x18);
        lVar2 = (long)*(int *)(param_1 + 0x30) + 1;
        iVar6 = (int)lVar2;
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == (int)((ulong)(*(long *)(lVar3 + 0x18) - *(long *)(lVar3 + 0x10)) >> 3)) {
          iVar5 = 0x400;
          lVar2 = FUN_00f77058(lVar3,0x400);
          lVar3 = (long)*(int *)(param_1 + 0x30);
          *(long *)(param_1 + 0x28) = lVar2;
        }
        else {
          FUN_00f7c49c(auStack_48,lVar3 + 0x50);
          lVar2 = *(long *)(*(long *)(*(long *)(lVar3 + 0x10) + lVar2 * 8) + 8);
          FUN_00f7c4a8(auStack_48);
          *(long *)(param_1 + 0x28) = lVar2;
          lVar3 = (long)*(int *)(param_1 + 0x30);
          iVar5 = *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + lVar3 * 8) + 0x10
                          );
        }
        iVar6 = 0;
        *(int *)(param_1 + 0x40) = iVar5;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(long *)(param_1 + 0x38) = lVar3 << 10;
      }
      else {
        lVar2 = *(long *)(param_1 + 0x28);
      }
      iVar1 = iVar5 - iVar6;
      if (param_3 - iVar4 <= iVar5 - iVar6) {
        iVar1 = param_3 - iVar4;
      }
      memcpy((void *)(lVar2 + iVar6),(void *)(param_2 + iVar4),(long)iVar1);
      iVar4 = iVar1 + iVar4;
      iVar6 = *(int *)(param_1 + 0x34) + iVar1;
      *(int *)(param_1 + 0x34) = iVar6;
    } while (iVar4 != param_3);
  }
  return;
}

