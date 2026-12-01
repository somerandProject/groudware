// rea decompile_all
// name: FUN_00ccfc00
// address: 0xccfc00
// body: available
// range: 0xccfc00-0xccfdc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccfc00(long param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long local_60;
  uint local_58;
  
  iVar4 = (int)param_2[7];
  if (iVar4 == *(int *)((long)param_2 + 0x3c)) {
    FUN_00cd5dcc(param_2 + 6,(long)iVar4,0,param_1 + 0x128,1);
  }
  else {
    FUN_00cd1e4c(param_2[6] + (long)iVar4 * 0x88,param_1 + 0x128);
    *(int *)(param_2 + 7) = (int)param_2[7] + 1;
  }
  plVar2 = param_2 + 4;
  local_60 = *(long *)(param_1 + 0x1b0);
  local_58 = *(uint *)(param_1 + 0x1b8);
  FUN_00cd1588(plVar2,&local_60);
  FUN_00cd0b4c(plVar2,1);
  uVar5 = (ulong)*(uint *)(param_2 + 5);
  if (1 < (int)*(uint *)(param_2 + 5)) {
    lVar7 = *plVar2;
    lVar9 = 0;
    lVar6 = lVar7 + uVar5 * 0x88;
    lVar10 = uVar5 - 2;
    do {
      lVar6 = lVar6 + -0x88;
      FUN_00cd297c(lVar7,lVar6);
      lVar9 = lVar9 + 1;
      lVar7 = lVar7 + 0x88;
      bVar1 = lVar9 < lVar10;
      lVar10 = lVar10 + -1;
    } while (bVar1);
    uVar5 = (ulong)*(uint *)(param_2 + 5);
  }
  uVar3 = *(uint *)(param_1 + 0x1c8);
  uVar8 = (ulong)uVar3;
  lVar9 = *(long *)(param_1 + 0x1c0);
  if (*(int *)((long)param_2 + 0x2c) - (int)uVar5 < (int)uVar3) {
    local_60 = lVar9;
    local_58 = uVar3;
    FUN_00cd7354(plVar2,&local_60);
  }
  else if (uVar3 != 0) {
    do {
      FUN_00cd1e4c(param_2[4] + (long)(int)uVar5 * 0x88,lVar9);
      uVar8 = uVar8 - 1;
      lVar9 = lVar9 + 0x88;
      uVar3 = (int)param_2[5] + 1;
      uVar5 = (ulong)uVar3;
      *(uint *)(param_2 + 5) = uVar3;
    } while (uVar8 != 0);
  }
  lVar9 = (**(code **)(*param_2 + 0x18))(param_2);
  if (lVar9 != 0) {
    iVar4 = (int)param_2[5];
    if (iVar4 < 2) {
      if (iVar4 != 1) {
        if (*(int *)((long)param_2 + 0x2c) < 1) {
          FUN_00cd7564(plVar2,1);
          iVar4 = (int)param_2[5];
        }
        FUN_00cd7628(plVar2,1 - iVar4);
      }
    }
    else {
      FUN_00cd0b4c(plVar2,iVar4 + -1);
    }
  }
  return;
}

