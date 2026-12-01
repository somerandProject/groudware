// rea decompile_all
// name: FUN_00dba550
// address: 0xdba550
// body: available
// range: 0xdba550-0xdba807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dba550(long param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  
  if (*(int *)(param_2 + 0x68) != 0) {
    lVar1 = param_1 + 0x38;
    uVar4 = FUN_01166c2c(lVar1,0x8022);
    iVar6 = (int)(uVar4 >> 0x20);
    uVar2 = *(undefined4 *)(param_1 + 0x40);
    uVar3 = iVar6 + 6;
    if (-1 < (int)(iVar6 + 3U)) {
      uVar3 = iVar6 + 3U;
    }
    FUN_01163f80(lVar1,(int)uVar4 + 4,uVar4 >> 0x20,param_2 + 0x60);
    FUN_01166dac(lVar1,uVar4,uVar2,(uVar3 & 0xfffffffc) - iVar6);
  }
  uVar3 = *(uint *)(param_1 + 0x24);
  lVar1 = param_1 + 0x20;
  if (uVar3 < 10) {
    if ((1 << (ulong)(uVar3 & 0x1f) & 0x318U) == 0) {
      if (((uVar3 == 1) && (*(int *)(param_2 + 0x48) != 0)) && (*(int *)(param_2 + 0x58) != 0)) {
        lVar5 = param_1 + 0x38;
        uVar4 = FUN_01166c2c(lVar5,6);
        iVar6 = (int)(uVar4 >> 0x20);
        uVar2 = *(undefined4 *)(param_1 + 0x40);
        uVar3 = iVar6 + 6;
        if (-1 < (int)(iVar6 + 3U)) {
          uVar3 = iVar6 + 3U;
        }
        FUN_01163f80(lVar5,(int)uVar4 + 4,uVar4 >> 0x20,param_2 + 0x40);
        FUN_01166dac(lVar5,uVar4,uVar2,(uVar3 & 0xfffffffc) - iVar6);
        *(undefined4 *)(param_1 + 0x50) = 0;
        FUN_011680e4(lVar1,param_1 + 0x48,param_2 + 0x50,1);
        return;
      }
    }
    else if (((*(int *)(param_2 + 0x48) != 0) && (*(int *)(param_2 + 0x58) != 0)) &&
            ((*(int *)(param_1 + 8) != 0 && (*(int *)(param_1 + 0x18) != 0)))) {
      lVar5 = param_1 + 0x38;
      uVar4 = FUN_01166c2c(lVar5,6);
      iVar6 = (int)(uVar4 >> 0x20);
      uVar2 = *(undefined4 *)(param_1 + 0x40);
      uVar3 = iVar6 + 6;
      if (-1 < (int)(iVar6 + 3U)) {
        uVar3 = iVar6 + 3U;
      }
      FUN_01163f80(lVar5,(int)uVar4 + 4,uVar4 >> 0x20,param_2 + 0x40);
      lVar5 = FUN_01166dac(lVar5,uVar4,uVar2,(uVar3 & 0xfffffffc) - iVar6);
      uVar4 = FUN_01166c2c(lVar5,0x14);
      iVar6 = (int)(uVar4 >> 0x20);
      uVar2 = *(undefined4 *)(lVar5 + 8);
      uVar3 = iVar6 + 6;
      if (-1 < (int)(iVar6 + 3U)) {
        uVar3 = iVar6 + 3U;
      }
      FUN_01163f80(lVar5,(int)uVar4 + 4,uVar4 >> 0x20,param_1);
      lVar5 = FUN_01166dac(lVar5,uVar4,uVar2,(uVar3 & 0xfffffffc) - iVar6);
      uVar4 = FUN_01166c2c(lVar5,0x15);
      iVar6 = (int)(uVar4 >> 0x20);
      uVar2 = *(undefined4 *)(lVar5 + 8);
      uVar3 = iVar6 + 6;
      if (-1 < (int)(iVar6 + 3U)) {
        uVar3 = iVar6 + 3U;
      }
      FUN_01163f80(lVar5,(int)uVar4 + 4,uVar4 >> 0x20,param_1 + 0x10);
      FUN_01166dac(lVar5,uVar4,uVar2,(uVar3 & 0xfffffffc) - iVar6);
      *(undefined4 *)(param_1 + 0x50) = 0;
      FUN_011681cc(lVar1,param_1 + 0x48,param_1,param_2 + 0x40,param_2 + 0x50,1);
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  FUN_011680cc(lVar1,param_1 + 0x48,1);
  return;
}

